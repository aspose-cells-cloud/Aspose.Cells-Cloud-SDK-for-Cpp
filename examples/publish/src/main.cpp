// Verifies that a *published* Aspose.Cells Cloud SDK for C++ -- i.e. one
// obtained via `cmake --install` and consumed through
// find_package(AsposeCellsCloud) -- is actually usable.
//
// This is not a unit test of the SDK's behaviour (tests/ covers that offline
// against a stub transport). It is a test of the distributed artifact, against
// the live API, exercising the parts of the ABI that only break once the
// library is packaged:
//
//   * OAuth2 against the real token endpoint
//   * multipart upload + binary download (Converter)
//   * JSON deserialization into a generated model (Searcher -> TextItem)
//   * exception propagation out of the library boundary (the DLL case)
//
// Credentials come from the same environment variables the integration tests
// use (integrationtests/test_support.h):
//
//   CellsCloudClientId      (required)
//   CellsCloudClientSecret  (required)
//   CellsCloudApiBaseUrl    (optional; defaults to https://api.aspose.cloud)
//
// Usage:
//   publish_example [--list] [--only name[,name...]] [--testdata DIR]
//                   [--out DIR] [-h|--help]
//
// Exit codes: 0 = every case passed, 1 = at least one failed, 2 = usage error.

#include <algorithm>
#include <chrono>
#include <cstdlib>
#include <exception>
#include <filesystem>
#include <fstream>
#include <functional>
#include <iostream>
#include <iterator>
#include <memory>
#include <sstream>
#include <string>
#include <vector>

#include <nlohmann/json.hpp>

#include "aspose/cells/cloud/AsposeCellsCloudClient.h"
#include "aspose/cells/cloud/CellsCloudException.h"
#include "aspose/cells/cloud/Configuration.h"
#include "aspose/cells/cloud/CurlHttpClient.h"
#include "aspose/cells/cloud/HttpResponse.h"
#include "aspose/cells/cloud/feature/Converter.h"
#include "aspose/cells/cloud/feature/Datasource.h"
#include "aspose/cells/cloud/feature/Searcher.h"
#include "aspose/cells/cloud/model/TextItem.h"
#include "aspose/cells/cloud/model/WorkbookResponse.h"
#include "aspose/cells/cloud/request/GetWorkbookRequest.h"

using namespace Aspose::Cells::Cloud;

namespace {

constexpr const char* kDefaultBaseUrl = "https://api.aspose.cloud";

/// The workbook the search/replace cases use, and where "Bike" actually lives.
///
/// Note: TestingData/Search2Replace/Searcher.json names the worksheet "Sales",
/// but BookText.xlsx has no such sheet -- its sheets are Text, Bikes,
/// HumanResources, SDKs, RawFormatData, Blank and Format, and the string
/// "Bike is bike." sits in "Bikes". That generated case asserts only
/// IsNotNull, so an empty result set passes and the wrong name goes unnoticed.
/// The name below was verified against the file.
constexpr const char* kConvertFixture = "Book1.xlsx";
constexpr const char* kSearchFixture = "BookText.xlsx";
constexpr const char* kSearchWorksheet = "Bikes";
constexpr const char* kSearchText = "Bike";
/// Marker the replace case writes, and then looks for in its own output.
constexpr const char* kReplaceMarker = "PUBLISH-EXAMPLE-MARKER";

struct Options {
    std::string testdataDir = "testdata";
    std::string outDir = "out";
    std::string only;          ///< comma-separated case names; empty = all
    bool list = false;
};

struct CaseResult {
    bool passed = false;
    std::string detail;
};

/// Cases take the client as a shared_ptr because that is what the feature layer
/// expects (`ClientPtr`); the raw client is used through `->`.
using CaseFn = std::function<CaseResult(const std::shared_ptr<AsposeCellsCloudClient>&,
                                        const Options&)>;

struct Case {
    std::string name;
    std::string what;  ///< one line, printed by --list
    CaseFn run;
};

// --- helpers ---------------------------------------------------------------

std::string Env(const char* name) {
    const char* value = std::getenv(name);
    return value != nullptr ? std::string(value) : std::string();
}

std::string JoinPath(const std::string& dir, const std::string& name) {
    if (dir.empty()) {
        return name;
    }
    const char last = dir.back();
    if (last == '/' || last == '\\') {
        return dir + name;
    }
    return dir + "/" + name;
}

bool FileExists(const std::string& path) {
    std::ifstream in(path, std::ios::binary);
    return in.good();
}

std::string ReadFile(const std::string& path) {
    std::ifstream in(path, std::ios::binary);
    return std::string((std::istreambuf_iterator<char>(in)),
                       std::istreambuf_iterator<char>());
}

/// First few bytes of the response, for failure messages.
std::string Snippet(const HttpResponse& response, std::size_t limit = 160) {
    std::string text = response.ToString();
    text.erase(std::remove(text.begin(), text.end(), '\r'), text.end());
    std::replace(text.begin(), text.end(), '\n', ' ');
    if (text.size() > limit) {
        text.resize(limit);
        text += "...";
    }
    return text;
}

/// A case that throws fails with the exception's message rather than aborting
/// the run, so one broken case does not hide the rest.
CaseResult Guard(const std::function<CaseResult()>& body) {
    try {
        return body();
    } catch (const CellsCloudException& error) {
        return {false, "CellsCloudException(" + std::to_string(error.GetCode()) +
                           "): " + error.what()};
    } catch (const std::exception& error) {
        return {false, std::string("exception: ") + error.what()};
    }
}

// --- cases -----------------------------------------------------------------

/// The token request goes through the same injected transport as every other
/// call, so this exercises the packaged client end to end.
CaseResult CaseOauth(const std::shared_ptr<AsposeCellsCloudClient>& client,
                     const Options&) {
    return Guard([&] {
        client->RequestOauthToken();
        const std::string token = client->GetConfiguration().GetAccessToken();
        if (token.empty()) {
            return CaseResult{false, "RequestOauthToken returned an empty token"};
        }
        return CaseResult{true, "token length " + std::to_string(token.size())};
    });
}

/// Local .xlsx upload -> server-side conversion -> binary download. Covers the
/// multipart writer, the binary response path, and both filesystem datasource
/// helpers.
CaseResult CaseConvertPdf(const std::shared_ptr<AsposeCellsCloudClient>& client,
                          const Options& options) {
    return Guard([&] {
        const std::string in = JoinPath(options.testdataDir, kConvertFixture);
        const std::string out = JoinPath(options.outDir, "publish_example.pdf");

        if (!FileExists(in)) {
            return CaseResult{false,
                              "fixture not found: " + in + " (use --testdata DIR)"};
        }

        Converter::ConvertToPDF(client, Datasource::FilePathSource(in),
                                Datasource::FilePathSink(out));

        // A PDF starts with "%PDF-"; anything else means the sink received an
        // error page or a truncated body.
        const std::string head = ReadFile(out).substr(0, 5);
        if (head != "%PDF-") {
            return CaseResult{false, "output does not start with %PDF- (got '" +
                                         head + "')"};
        }
        // streampos -> to_string has no unambiguous overload; go through
        // streamoff explicitly.
        std::ifstream stream(out, std::ios::binary | std::ios::ate);
        const std::streamoff bytes = stream.tellg();
        return CaseResult{true, "wrote " + out + " (" + std::to_string(bytes) +
                                    " bytes)"};
    });
}

/// Exercises the text response path and, incidentally, proves the installed
/// prefix carries the nlohmann/json header -- this file could not compile
/// without it.
CaseResult CaseConvertJson(const std::shared_ptr<AsposeCellsCloudClient>& client,
                           const Options& options) {
    return Guard([&] {
        const std::string in = JoinPath(options.testdataDir, kSearchFixture);
        std::vector<uint8_t> bytes;

        if (!FileExists(in)) {
            return CaseResult{false,
                              "fixture not found: " + in + " (use --testdata DIR)"};
        }

        Converter::ConvertToJSON(client, Datasource::FilePathSource(in),
                                 Datasource::BytesSink(bytes));

        if (bytes.empty()) {
            return CaseResult{false, "empty response body"};
        }
        const std::string text(bytes.begin(), bytes.end());

        // The service emits one JSON document per worksheet, concatenated --
        // for a seven-sheet workbook the body is seven objects in a row, not a
        // single object and not an array. Two consequences, both checked
        // against nlohmann 3.12 before this code was written:
        //
        //   * json::parse(body) and json::parse(istream) require the value they
        //     parse to be the entire input, so they fail on the second document
        //     with "unexpected '{'; expected end of input".
        //   * operator>> reads one value at a time, which is what is wanted,
        //     but it cannot by itself distinguish "no more documents" from
        //     "malformed input": on an exhausted stream it throws rather than
        //     setting failbit. Hence the explicit peek() guard.
        //
        // Malformed input (truncated body, HTML error page) throws and is
        // reported by the catch below, so a short read cannot pass silently.
        try {
            std::istringstream stream(text);
            std::size_t documents = 0;
            std::size_t fields = 0;
            while (true) {
                stream >> std::ws;
                if (stream.peek() == std::char_traits<char>::eof()) {
                    break;
                }
                nlohmann::json document;
                stream >> document;
                if (!document.is_object() && !document.is_array()) {
                    return CaseResult{false,
                                      "document " + std::to_string(documents) +
                                          " is neither an object nor an array"};
                }
                fields += document.size();
                ++documents;
            }
            if (documents == 0) {
                return CaseResult{false,
                                  "body of " + std::to_string(bytes.size()) +
                                      " byte(s) parsed as zero JSON documents"};
            }
            return CaseResult{true, std::to_string(documents) +
                                        " JSON document(s), " +
                                        std::to_string(fields) +
                                        " top-level field(s)"};
        } catch (const nlohmann::json::exception& error) {
            return CaseResult{false, std::string("body is not JSON: ") +
                                         error.what()};
        }
    });
}

/// A generated model deserialized from a live response. Asserting on field
/// values, not just on "no exception", is what catches a from_json that
/// silently produced an empty object.
CaseResult CaseSearch(const std::shared_ptr<AsposeCellsCloudClient>& client,
                      const Options& options) {
    return Guard([&] {
        const std::string in = JoinPath(options.testdataDir, kSearchFixture);

        if (!FileExists(in)) {
            return CaseResult{false,
                              "fixture not found: " + in + " (use --testdata DIR)"};
        }

        const std::vector<TextItem> items =
            Searcher::Search(client, Datasource::FilePathSource(in),
                             kSearchWorksheet, kSearchText,
                             {Searcher::WithIgnoringCase(false)});

        if (items.empty()) {
            return CaseResult{false, std::string("no matches for '") +
                                         kSearchText + "' in " + kSearchWorksheet};
        }
        for (const TextItem& item : items) {
            if (item.GetContent().find(kSearchText) == std::string::npos) {
                return CaseResult{
                    false, "match content '" + item.GetContent() +
                               "' does not contain '" + kSearchText + "'"};
            }
            if (item.GetWorksheet().empty()) {
                return CaseResult{false, "match has an empty worksheet name"};
            }
        }
        return CaseResult{true, std::to_string(items.size()) + " match(es), e.g. " +
                                    items.front().GetWorksheet() + "!" +
                                    items.front().GetPosition()};
    });
}

/// Upload -> server-side replace -> download -> search the download, so the
/// assertion is that the replacement is present in the returned workbook rather
/// than merely that the call did not throw.
CaseResult CaseReplace(const std::shared_ptr<AsposeCellsCloudClient>& client,
                       const Options& options) {
    return Guard([&] {
        const std::string in = JoinPath(options.testdataDir, kSearchFixture);
        const std::string out = JoinPath(options.outDir, "publish_example_replaced.xlsx");

        if (!FileExists(in)) {
            return CaseResult{false,
                              "fixture not found: " + in + " (use --testdata DIR)"};
        }

        Searcher::Replace(client, Datasource::FilePathSource(in),
                          Datasource::FilePathSink(out), kSearchText,
                          kReplaceMarker);

        const std::string body = ReadFile(out);
        if (body.empty()) {
            return CaseResult{false, "empty output file"};
        }
        // A byte comparison only rules out the outright no-op: an unchanged
        // workbook still counts as "different" if the server re-serializes the
        // XML with different whitespace. So this is a necessary condition, not
        // a sufficient one -- the marker search below is what proves the
        // replacement landed.
        if (body == ReadFile(in)) {
            return CaseResult{false,
                              "output is byte-identical to the input; the "
                              "replacement did not take effect"};
        }

        // Round-trip the result through the service: the marker has to be
        // readable back out of the file that was just written.
        const std::vector<TextItem> found =
            Searcher::Search(client, Datasource::FilePathSource(out),
                             kSearchWorksheet, kReplaceMarker,
                             {Searcher::WithIgnoringCase(false)});
        if (found.empty()) {
            return CaseResult{false,
                              "the output differs from the input but contains no "
                              "'" + std::string(kReplaceMarker) +
                                  "'; the replace did not land"};
        }
        return CaseResult{true, "wrote " + out + " (" +
                                    std::to_string(body.size()) + " bytes), " +
                                    std::to_string(found.size()) +
                                    " marker match(es) read back from the output"};
    });
}

/// Two halves of the error contract, both of which cross the library boundary:
/// Do() reports a failure without throwing, Execute<T>() throws with the status
/// code attached. A packaged library that gets this wrong typically loses the
/// exception type or the code.
CaseResult CaseError(const std::shared_ptr<AsposeCellsCloudClient>& client,
                     const Options&) {
    return Guard([&] {
        auto request = GetWorkbookRequest::Create(
            "publish-example-definitely-absent-0123456789.xlsx");
        request->SetFolder("publish-example-definitely-absent");

        const HttpResponse response = client->Do(*request);
        if (response.IsSuccess()) {
            return CaseResult{false,
                              "expected the request for an absent workbook to "
                              "fail, got HTTP " +
                                  std::to_string(response.GetStatusCode()) + ": " +
                                  Snippet(response)};
        }
        const int status = response.GetStatusCode();
        if (status < 400 || status > 599) {
            return CaseResult{false, "unexpected status " + std::to_string(status)};
        }

        bool threw = false;
        int code = 0;
        std::string message;
        try {
            client->Execute<WorkbookResponse>(*request);
        } catch (const CellsCloudException& error) {
            threw = true;
            code = error.GetCode();
            message = error.what();
        }
        if (!threw) {
            return CaseResult{false, "Execute<T> did not throw on HTTP " +
                                         std::to_string(status)};
        }
        if (code != status) {
            return CaseResult{false, "exception carries code " +
                                         std::to_string(code) + ", expected " +
                                         std::to_string(status)};
        }
        return CaseResult{true, "Do() -> HTTP " + std::to_string(status) +
                                    ", Execute<T>() threw code " +
                                    std::to_string(code) + ": " + message};
    });
}

std::vector<Case> AllCases() {
    return {
        {"oauth", "obtain an OAuth2 access token from the live endpoint", CaseOauth},
        {"convert-pdf", "upload Book1.xlsx and convert it to PDF", CaseConvertPdf},
        {"convert-json", "convert BookText.xlsx to JSON and parse the response",
         CaseConvertJson},
        {"search", "search BookText.xlsx for text and deserialize the matches",
         CaseSearch},
        {"replace", "replace text in BookText.xlsx, then find the marker again "
                    "in the result",
         CaseReplace},
        {"error", "absent workbook: Do() reports, Execute<T>() throws", CaseError},
    };
}

// --- argument handling -----------------------------------------------------

void PrintUsage(const char* argv0) {
    std::cout
        << "usage: " << argv0 << " [--list] [--only NAME[,NAME...]]\n"
        << "                        [--testdata DIR] [--out DIR] [-h|--help]\n"
        << "\n"
        << "Verifies an installed Aspose.Cells Cloud C++ SDK against the live API.\n"
        << "Requires CellsCloudClientId and CellsCloudClientSecret in the\n"
        << "environment (CellsCloudApiBaseUrl is optional).\n"
        << "\n"
        << "  --list            list the cases and exit\n"
        << "  --only NAMES      run only these cases, comma-separated\n"
        << "  --testdata DIR    directory holding the sample workbooks\n"
        << "                    (default: testdata)\n"
        << "  --out DIR         directory for generated files (default: out)\n"
        << "  -h, --help        show this help\n";
}

/// Returns false on a usage error (the caller exits 2).
bool ParseArgs(int argc, char** argv, Options& options) {
    for (int i = 1; i < argc; ++i) {
        const std::string arg = argv[i];
        const auto value = [&](std::string& target) {
            if (i + 1 >= argc) {
                std::cerr << "missing value for " << arg << "\n";
                return false;
            }
            target = argv[++i];
            return true;
        };
        if (arg == "-h" || arg == "--help") {
            PrintUsage(argv[0]);
            std::exit(0);
        } else if (arg == "--list") {
            options.list = true;
        } else if (arg == "--only") {
            if (!value(options.only)) return false;
        } else if (arg == "--testdata") {
            if (!value(options.testdataDir)) return false;
        } else if (arg == "--out") {
            if (!value(options.outDir)) return false;
        } else {
            std::cerr << "unknown option: " << arg << "\n";
            return false;
        }
    }
    return true;
}

std::vector<std::string> SplitList(const std::string& value) {
    std::vector<std::string> parts;
    std::string current;
    for (const char ch : value) {
        if (ch == ',') {
            if (!current.empty()) parts.push_back(current);
            current.clear();
        } else if (ch != ' ') {
            current += ch;
        }
    }
    if (!current.empty()) parts.push_back(current);
    return parts;
}

} // namespace

int main(int argc, char** argv) {
    Options options;
    if (!ParseArgs(argc, argv, options)) {
        PrintUsage(argv[0]);
        return 2;
    }

    const std::vector<Case> cases = AllCases();

    if (options.list) {
        for (const Case& item : cases) {
            std::cout << item.name << "  " << item.what << "\n";
        }
        return 0;
    }

    // Select the cases to run.
    std::vector<const Case*> selected;
    if (options.only.empty()) {
        for (const Case& item : cases) selected.push_back(&item);
    } else {
        for (const std::string& wanted : SplitList(options.only)) {
            const auto it = std::find_if(
                cases.begin(), cases.end(),
                [&](const Case& item) { return item.name == wanted; });
            if (it == cases.end()) {
                std::cerr << "unknown case: " << wanted << "\n";
                return 2;
            }
            selected.push_back(&*it);
        }
    }

    // Credentials first: failing here is clearer than a wall of 401s later.
    const std::string clientId = Env("CellsCloudClientId");
    const std::string clientSecret = Env("CellsCloudClientSecret");
    const std::string baseUrl = Env("CellsCloudApiBaseUrl");
    if (clientId.empty() || clientSecret.empty()) {
        std::cerr << "ERROR: CellsCloudClientId and CellsCloudClientSecret must be "
                     "set to run against the live API.\n"
                  << "       (Use --list to see the cases without credentials.)\n";
        return 2;
    }

    // The conversion cases write through FilePathSink, which opens the path for
    // binary write and throws when the directory is missing.
    std::error_code mkdirError;
    std::filesystem::create_directories(options.outDir, mkdirError);
    if (mkdirError) {
        std::cerr << "ERROR: cannot create output directory '" << options.outDir
                  << "': " << mkdirError.message() << "\n";
        return 2;
    }

    std::cout << "endpoint: "
              << (baseUrl.empty() ? kDefaultBaseUrl : baseUrl) << "\n";

    Configuration configuration;
    configuration.SetClientId(clientId)
        .SetClientSecret(clientSecret)
        .SetBaseUrl(baseUrl.empty() ? kDefaultBaseUrl : baseUrl)
        .SetTimeoutSeconds(120);

    // The one thing the offline unit tests replace with a stub: the transport.
    // CurlHttpClient exists only in a curl-enabled install, and
    // ASPOSECELLS_USE_CURL arrives through the imported target's
    // INTERFACE_COMPILE_DEFINITIONS -- the example never defines it by hand.
    auto client = std::make_shared<AsposeCellsCloudClient>(
        configuration, std::make_shared<CurlHttpClient>());

    std::cout << "running " << selected.size() << " case(s)\n\n";

    int failed = 0;
    for (const Case* item : selected) {
        const auto started = std::chrono::steady_clock::now();
        const CaseResult result = item->run(client, options);
        const auto elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(
            std::chrono::steady_clock::now() - started);

        std::cout << (result.passed ? "PASS  " : "FAIL  ") << item->name << " ("
                  << elapsed.count() << " ms)";
        if (!result.detail.empty()) {
            std::cout << "\n        " << result.detail;
        }
        std::cout << "\n";
        if (!result.passed) {
            ++failed;
        }
    }

    std::cout << "\n" << (selected.size() - failed) << "/" << selected.size()
              << " passed\n";
    return failed == 0 ? 0 : 1;
}
