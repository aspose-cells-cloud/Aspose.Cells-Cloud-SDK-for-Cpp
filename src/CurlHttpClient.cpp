#include "aspose/cells/cloud/CurlHttpClient.h"

#ifdef ASPOSECELLS_USE_CURL

#include <curl/curl.h>

#include <algorithm>
#include <cctype>
#include <chrono>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <map>
#include <string>
#include <vector>

#include "aspose/cells/cloud/CellsCloudException.h"

namespace Aspose::Cells::Cloud {

namespace {

size_t WriteCallback(void* contents, size_t size, size_t nmemb, void* userp) {
    const std::size_t total = size * nmemb;
    auto* out = static_cast<std::vector<uint8_t>*>(userp);
    const auto* bytes = static_cast<const uint8_t*>(contents);
    out->insert(out->end(), bytes, bytes + total);
    return total;
}

size_t HeaderCallback(void* contents, size_t size, size_t nmemb, void* userp) {
    const std::size_t total = size * nmemb;
    auto* headers = static_cast<std::map<std::string, std::string>*>(userp);
    std::string line(static_cast<const char*>(contents), total);
    const std::size_t colon = line.find(':');
    if (colon != std::string::npos) {
        std::string key = line.substr(0, colon);
        std::string value = line.substr(colon + 1);
        const auto notSpace = [](unsigned char c) { return c != ' ' && c != '\t' && c != '\r' && c != '\n'; };
        value.erase(value.begin(), std::find_if(value.begin(), value.end(), notSpace));
        value.erase(std::find_if(value.rbegin(), value.rend(), notSpace).base(), value.end());
        (*headers)[key] = value;
    }
    return total;
}

/// Whether the transport trace is on. `CellsCloudDebug=1` (any value other than
/// empty or "0") turns on libcurl's protocol-level trace on stderr.
///
/// Off by default. Read once per process: the value has to be set before the
/// first request anyway, and caching it keeps the check off the hot path.
bool DebugEnabled() {
    static const bool enabled = [] {
        const char* value = std::getenv("CellsCloudDebug");
        return value != nullptr && *value != '\0' && std::string(value) != "0";
    }();
    return enabled;
}

/// Header names whose values must never reach the log.
///
/// The Authorization value is a live bearer token: it carries the full scope of
/// the configured client, and the test scripts redirect this trace into
/// `integration-results/*.log`. Credentials leaked into a log outlive the run.
/// (Request *bodies* are already dropped below, so the OAuth `client_secret`
/// never gets printed either.)
bool IsSensitiveHeaderName(const std::string& name) {
    std::string lower = name;
    std::transform(lower.begin(), lower.end(), lower.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return lower == "authorization" || lower == "proxy-authorization" ||
           lower == "cookie" || lower == "set-cookie" ||
           lower == "x-api-key" || lower == "api-key";
}

/// Emit one chunk of libcurl trace to stderr, timestamping each line with the
/// milliseconds elapsed since the transfer began.
///
/// The timestamp is the point of this callback: libcurl's own verbose output
/// says *what* it is doing but not how long each step took, which is exactly
/// what separates "the server is slow" from "we are stuck before the request
/// even leaves".
int DebugCallback(CURL* /*handle*/, curl_infotype type, char* data, size_t size, void* userptr) {
    // Headers and libcurl's own narration are what make a stalled transfer
    // legible; the bodies are not. A plain CURLOPT_VERBOSE transfer would also
    // report DATA_IN/DATA_OUT, dumping the uploaded XLSX bytes into the console.
    if (type == CURLINFO_DATA_IN || type == CURLINFO_DATA_OUT ||
        type == CURLINFO_SSL_DATA_IN || type == CURLINFO_SSL_DATA_OUT) {
        return 0;
    }

    const auto* start = static_cast<const std::chrono::steady_clock::time_point*>(userptr);
    const long long elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(
                                  std::chrono::steady_clock::now() - *start).count();

    const std::string chunk(data, size);
    std::size_t pos = 0;
    while (pos <= chunk.size()) {
        const std::size_t newline = chunk.find('\n', pos);
        const std::size_t end = (newline == std::string::npos) ? chunk.size() : newline;
        std::string line = chunk.substr(pos, end - pos);
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        if (!line.empty()) {
            const std::size_t colon = line.find(':');
            if (colon != std::string::npos && IsSensitiveHeaderName(line.substr(0, colon))) {
                std::fprintf(stderr, "[+%lldms] %s: <redacted>\n", elapsed,
                             line.substr(0, colon).c_str());
            } else {
                std::fprintf(stderr, "[+%lldms] %s\n", elapsed, line.c_str());
            }
        }
        if (newline == std::string::npos) {
            break;
        }
        pos = newline + 1;
    }
    return 0;
}

} // namespace

HttpResponse CurlHttpClient::Send(const HttpRequestSpec& request) {
    CURL* curl = curl_easy_init();
    if (!curl) {
        throw CellsCloudException(0, "failed to initialize libcurl");
    }

    struct curl_slist* headerList = nullptr;
    for (const auto& header : request.headers) {
        headerList = curl_slist_append(headerList, (header.first + ": " + header.second).c_str());
    }

    std::vector<uint8_t> body;
    std::map<std::string, std::string> headers;

    // Opt-in trace; `debugStart` has to outlive curl_easy_perform because the
    // callback dereferences it on every line.
    std::chrono::steady_clock::time_point debugStart;
    if (DebugEnabled()) {
        debugStart = std::chrono::steady_clock::now();
        curl_easy_setopt(curl, CURLOPT_VERBOSE, 1L);
        curl_easy_setopt(curl, CURLOPT_DEBUGFUNCTION, DebugCallback);
        curl_easy_setopt(curl, CURLOPT_DEBUGDATA, &debugStart);
    }

    curl_easy_setopt(curl, CURLOPT_URL, request.url.c_str());
    curl_easy_setopt(curl, CURLOPT_HTTPHEADER, headerList);
    curl_easy_setopt(curl, CURLOPT_FOLLOWLOCATION, 1L);

    if (request.method == "POST") {
        curl_easy_setopt(curl, CURLOPT_POST, 1L);
        // A zero-body POST must still set POSTFIELDS. Without it libcurl falls
        // back to "body of unknown size" mode: Transfer-Encoding: chunked plus
        // Expect: 100-continue. Against some gateways that combination wedges
        // the transfer right after the `100 Continue` response -- in a state
        // CURLOPT_TIMEOUT does not interrupt (observed live: 52 integration
        // tests hung silently past their 120s watchdog while body-carrying
        // POSTs to the same gateway timed out cleanly at 60s). POSTFIELDS ""
        // makes curl send a well-formed `Content-Length: 0` instead. The
        // non-empty-body case below overwrites both options.
        curl_easy_setopt(curl, CURLOPT_POSTFIELDS, "");
        curl_easy_setopt(curl, CURLOPT_POSTFIELDSIZE, 0L);
    } else if (request.method == "PUT") {
        curl_easy_setopt(curl, CURLOPT_CUSTOMREQUEST, "PUT");
    } else if (request.method == "DELETE") {
        curl_easy_setopt(curl, CURLOPT_CUSTOMREQUEST, "DELETE");
    } else {
        curl_easy_setopt(curl, CURLOPT_HTTPGET, 1L);
    }

    if (!request.body.empty()) {
        curl_easy_setopt(curl, CURLOPT_POSTFIELDS, request.body.data());
        curl_easy_setopt(curl, CURLOPT_POSTFIELDSIZE, static_cast<long>(request.body.size()));
    }

    curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteCallback);
    curl_easy_setopt(curl, CURLOPT_WRITEDATA, &body);
    curl_easy_setopt(curl, CURLOPT_HEADERFUNCTION, HeaderCallback);
    curl_easy_setopt(curl, CURLOPT_HEADERDATA, &headers);

    // libcurl defaults CURLOPT_TIMEOUT to 0, meaning "wait forever": a server
    // that accepts the connection and then never finishes the response leaves
    // curl_easy_perform blocked with no error to retry on. CONNECTTIMEOUT has
    // its own 300s default, which could outlast a shorter total budget, so pin
    // it to the same value.
    if (request.timeoutSeconds > 0) {
        const long budget = static_cast<long>(request.timeoutSeconds);
        curl_easy_setopt(curl, CURLOPT_TIMEOUT, budget);
        curl_easy_setopt(curl, CURLOPT_CONNECTTIMEOUT, budget);
    }

    const CURLcode result = curl_easy_perform(curl);
    long status = 0;
    curl_easy_getinfo(curl, CURLINFO_RESPONSE_CODE, &status);

    curl_slist_free_all(headerList);
    curl_easy_cleanup(curl);

    if (result != CURLE_OK) {
        std::string message = curl_easy_strerror(result);
        if (result == CURLE_OPERATION_TIMEDOUT) {
            message += " after " + std::to_string(request.timeoutSeconds) +
                       "s; raise it with Configuration::SetTimeoutSeconds for a "
                       "legitimately slow operation";
        }
        throw CellsCloudException(static_cast<int>(status), message);
    }

    HttpResponse response;
    response.SetStatusCode(static_cast<int>(status));
    for (const auto& kv : headers) {
        response.SetHeader(kv.first, kv.second);
    }
    response.SetBody(std::move(body));
    return response;
}

} // namespace Aspose::Cells::Cloud

#endif // ASPOSECELLS_USE_CURL
