// Save a cloud workbook as another format, with and without save options.
//
// Mirrors examples/Conversion/Example_SaveAs.py in the Aspose.Cells Cloud SDK
// for Python.
//
// The two halves differ in where the output lands:
//
//   * without SaveOptionsData the service derives the output name from the
//     source ("EmployeeSalesSummary.xlsx" -> "EmployeeSalesSummary.pdf");
//   * with SaveOptionsData you name it ("New_EmployeeSalesSummary.pdf").
//
// Both write into the same remote folder as the source, so both are fetched
// back with a plain download.
//
//     Conversion_Example_SaveAs

#include <memory>
#include <stdexcept>
#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/model/SaveOptionsData.h"
#include "aspose/cells/cloud/request/SaveSpreadsheetAsRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_SaveAs";
constexpr const char* kFixture = "EmployeeSalesSummary.xlsx";
constexpr const char* kRemoteName = "EmployeeSalesSummary.xlsx";

void Check(const char* what, const HttpResponse& response) {
    if (!response.IsSuccess()) {
        throw std::runtime_error(std::string(what) + " failed with HTTP " +
                                 std::to_string(response.GetStatusCode()) + ": " +
                                 response.ToString().substr(0, 200));
    }
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string folder = Samples::RemoteFolder();

        Samples::Section("Upload " + std::string(kRemoteName));
        Samples::Upload(client, Samples::Fixture(kFixture), kRemoteName);

        Samples::Section("Save as PDF; the service picks the name");
        auto plain = SaveSpreadsheetAsRequest::Create(kRemoteName, "pdf");
        plain->SetFolder(folder);
        Check("save-as (derived name)", client->Do(*plain));
        Samples::Ok("downloaded " + Samples::DownloadTo(
                                        client, folder + "/EmployeeSalesSummary.pdf", kSample,
                                        "EmployeeSalesSummary3.pdf"));

        Samples::Section("Save as PDF again, this time naming the output");
        auto options = std::make_shared<SaveOptionsData>();
        options->SetFilename("New_EmployeeSalesSummary.pdf");

        auto named = SaveSpreadsheetAsRequest::Create(kRemoteName, "pdf");
        named->SetFolder(folder);
        named->SetSaveOptionsData(options);
        const HttpResponse response = client->Do(*named);
        Check("save-as (named output)", response);
        // The status field is the service's own confirmation, distinct from the
        // HTTP status the client already checked.
        Samples::Info("service status: " + response.ToString().substr(0, 160));

        Samples::Ok("downloaded " + Samples::DownloadTo(
                                        client, "New_EmployeeSalesSummary.pdf", kSample,
                                        "New_EmployeeSalesSummary.pdf"));
    });
}
