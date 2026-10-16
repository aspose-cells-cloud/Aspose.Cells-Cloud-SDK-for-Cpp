// A large workbook: upload it, then read its settings back.
//
// Mirrors examples/Example_BigBook.py in the Aspose.Cells Cloud SDK for Python.
//
// One deliberate difference: the Python example uploads BigBook.xlsx (44 MB),
// which this repository's fixtures do not carry. "Formula tutorial.xlsx"
// (441 KB, the largest workbook in examples/data/) stands in -- the point is
// the upload of something substantially bigger than the other samples' files.
//
//     Example_BigBook

#include <stdexcept>
#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/model/WorkbookSettings.h"
#include "aspose/cells/cloud/model/WorkbookSettingsResponse.h"
#include "aspose/cells/cloud/request/GetWorkbookSettingsRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_BigBook";
constexpr const char* kFixture = "Formula tutorial.xlsx";
constexpr const char* kRemoteName = "BigBook.xlsx";

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string folder = Samples::RemoteFolder();

        Samples::Section("Upload " + std::string(kFixture) + " as " + kRemoteName);
        const std::string remotePath =
            Samples::Upload(client, Samples::Fixture(kFixture), kRemoteName);
        Samples::Ok("uploaded to " + remotePath);

        Samples::Section("Read the workbook settings");
        auto request = GetWorkbookSettingsRequest::Create(kRemoteName);
        request->SetFolder(folder);
        const WorkbookSettingsResponse response =
            client->Execute<WorkbookSettingsResponse>(*request);

        if (response.GetSettings() == nullptr) {
            // Execute<T> succeeds on any 2xx even when the body does not
            // deserialize -- a from_json that matched no key yields a null
            // child, not an exception.
            throw std::runtime_error("the response carried no Settings object");
        }
        const WorkbookSettings& settings = *response.GetSettings();
        Samples::Info("status:       " + response.GetStatus());
        Samples::Info("buildVersion: " + settings.GetBuildVersion());
        Samples::Info("author:       " + settings.GetAuthor());
        Samples::Ok("read the settings of a " +
                    std::to_string(Samples::ReadFileBytes(Samples::Fixture(kFixture)).size() /
                                   1024) +
                    " KB workbook");
    });
}
