// Upload a workbook, time the download, and read its page count.
//
// Mirrors examples/Management/Example_WorkbookOpt.py in the Aspose.Cells Cloud
// SDK for Python -- with one deliberate departure.
//
// The Python file is almost entirely commented out: the only live statements
// download "PowerShell-7.5.3-win-x64.msi" and print how long it took, and the
// workbook calls (an upload from bytes, and GetPageCount) are all disabled. A
// sample that does nothing is not worth porting, so this one performs the
// operation the Python file was reaching for -- page count -- and keeps the
// download timing, which is genuinely useful when sizing a request timeout.
//
//     Management_Example_WorkbookOpt

#include <chrono>
#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/request/GetPageCountRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_WorkbookOpt";
constexpr const char* kFixture = "EmployeeSalesSummary.xlsx";
constexpr const char* kRemoteName = "EmployeeSalesSummary.xlsx";

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string folder = Samples::RemoteFolder();

        Samples::Section("Upload " + std::string(kRemoteName));
        const std::string remotePath =
            Samples::Upload(client, Samples::Fixture(kFixture), kRemoteName);
        Samples::Ok("uploaded " + remotePath);

        Samples::Section("Page count");
        auto pageCount = GetPageCountRequest::Create(kRemoteName);
        pageCount->SetFolder(folder);
        const HttpResponse countResponse = client->Do(*pageCount);
        if (!countResponse.IsSuccess()) {
            throw std::runtime_error("page count failed with HTTP " +
                                     std::to_string(countResponse.GetStatusCode()) + ": " +
                                     countResponse.ToString().substr(0, 200));
        }
        Samples::Info("response: " + countResponse.ToString().substr(0, 200));

        Samples::Section("Time a download");
        const auto started = std::chrono::steady_clock::now();
        const std::string local = Samples::DownloadTo(client, remotePath, kSample,
                                                      "EmployeeSalesSummary_downloaded.xlsx");
        const auto elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(
            std::chrono::steady_clock::now() - started);

        const std::size_t bytes = Samples::ReadFileBytes(local).size();
        // The elapsed time is worth reporting rather than just the fact that it
        // finished: this is the number that tells you whether the 60-second
        // default timeout is enough for the workbooks you actually handle.
        // Configuration::SetTimeoutSeconds is where that is raised (the samples
        // set 120).
        Samples::Ok("downloaded " + std::to_string(bytes) + " bytes in " +
                    std::to_string(elapsed.count()) + " ms");
    });
}
