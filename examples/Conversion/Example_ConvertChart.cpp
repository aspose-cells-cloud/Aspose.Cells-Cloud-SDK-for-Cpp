// Render a worksheet chart to an image or a PDF, by both routes.
//
// Mirrors examples/Conversion/Example_ConvertChart.py in the Aspose.Cells Cloud
// SDK for Python.
//
// The two routes are worth seeing side by side:
//
//   * the v4.0 converters take a *local* file and return the rendered bytes;
//   * the v3.0 cloud route takes a file that already lives in storage and
//     writes the result to a remote path, which is then downloaded.
//
// The fixture's chart was verified rather than assumed: EmployeeSalesSummary
// .xlsx hosts exactly one chart, on the sheet named "Sales" (chart index 0).
//
//     Conversion_Example_ConvertChart

#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/request/ConvertChartToImageRequest.h"
#include "aspose/cells/cloud/request/ConvertChartToPdfRequest.h"
#include "aspose/cells/cloud/request/GetWorksheetChartRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_ConvertChart";
constexpr const char* kFixture = "EmployeeSalesSummary.xlsx";
constexpr const char* kSheet = "Sales";
constexpr int32_t kChartIndex = 0;

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string in = Samples::Fixture(kFixture);

        Samples::Section("v4.0: render the chart locally to PNG and PDF");
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertChartToImageRequest::Create(in, kSheet, kChartIndex, "png")),
                                  kSample, "EmployeeSalesSummary_Sales_v40.png"));
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertChartToPdfRequest::Create(in, kSheet, kChartIndex)),
                                  kSample, "EmployeeSalesSummary_Sales_v40.pdf"));

        Samples::Section("v3.0: render the chart of a workbook in cloud storage");
        const std::string remoteName = "EmployeeSalesSummary.xlsx";
        Samples::Upload(client, in, remoteName);

        auto request = GetWorksheetChartRequest::Create(remoteName, kSheet, kChartIndex);
        request->SetFormat("png");
        request->SetFolder(Samples::RemoteFolder());
        Samples::Ok("wrote " + Samples::SaveResponse(client->Do(*request), kSample,
                                                     "EmployeeSalesSummary_Sales_v30.png"));
    });
}
