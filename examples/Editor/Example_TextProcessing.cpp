// Trim and re-case text in a workbook held in cloud storage.
//
// Mirrors examples/Editor/Example_TextProcessing.py in the Aspose.Cells Cloud
// SDK for Python.
//
// These are the *remote* text operations: the workbook stays in storage and the
// service edits it in place, so there is no result file to fetch. (The
// TextProcessing/ category covers the local-file equivalents.)
//
// Verified fixture: BookText.xlsx has a worksheet named "HumanResources" and its
// cells A1:C12 hold the comma-and-space padded text this trims.
//
//     Editor_Example_TextProcessing

#include <stdexcept>
#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/request/TrimCharacterInRemoteSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/UpdateWordCaseInRemoteSpreadsheetRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_TextProcessing";
constexpr const char* kFixture = "BookText.xlsx";
constexpr const char* kRemoteName = "BookText.xlsx";
constexpr const char* kSheet = "HumanResources";
constexpr const char* kRange = "A1:C12";

void Check(const char* what, const HttpResponse& response) {
    if (!response.IsSuccess()) {
        throw std::runtime_error(std::string(what) + " failed with HTTP " +
                                 std::to_string(response.GetStatusCode()) + ": " +
                                 response.ToString().substr(0, 200));
    }
    Samples::Info(std::string(what) + ": " + response.ToString().substr(0, 140));
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string folder = Samples::RemoteFolder();

        Samples::Section("Upload " + std::string(kRemoteName));
        Samples::Upload(client, Samples::Fixture(kFixture), kRemoteName);

        Samples::Section("Trim in " + std::string(kSheet) + "!" + kRange);
        auto trim = TrimCharacterInRemoteSpreadsheetRequest::Create(kRemoteName, kSheet, kRange);
        trim->SetFolder(folder);
        trim->SetTrimContent(",    ");
        trim->SetTrimLeading(true);
        Check("trim", client->Do(*trim));

        Samples::Section("Upper-case the same range");
        auto wordCase = UpdateWordCaseInRemoteSpreadsheetRequest::Create(
            kRemoteName, kSheet, kRange, "UpperCase");
        wordCase->SetFolder(folder);
        Check("word case", client->Do(*wordCase));

        Samples::Ok("the workbook in storage now holds the edited text");
    });
}
