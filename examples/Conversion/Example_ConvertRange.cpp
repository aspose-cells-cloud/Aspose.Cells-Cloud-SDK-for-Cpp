// Render a cell range to an image, a PDF, JSON or HTML.
//
// Mirrors examples/Conversion/Example_ConvertRange.py in the Aspose.Cells Cloud
// SDK for Python, including its v3.0 route, which describes the range with a
// Range model (first row/column + counts) instead of an "A1:B2" string.
//
// Range addresses used here are the ones the Python example uses, "B5:L36" and
// "B28:L36" on the sheet "Sales", which exist in EmployeeSalesSummary.xlsx.
//
//     Conversion_Example_ConvertRange

#include <memory>
#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/model/ImageOrPrintOptions.h"
#include "aspose/cells/cloud/model/Range.h"
#include "aspose/cells/cloud/model/RangeConvertRequest.h"
#include "aspose/cells/cloud/request/ConvertRangeToHtmlRequest.h"
#include "aspose/cells/cloud/request/ConvertRangeToImageRequest.h"
#include "aspose/cells/cloud/request/ConvertRangeToJsonRequest.h"
#include "aspose/cells/cloud/request/ConvertRangeToPdfRequest.h"
#include "aspose/cells/cloud/request/PostWorksheetCellsRangeToImageRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_ConvertRange";
constexpr const char* kFixture = "EmployeeSalesSummary.xlsx";
constexpr const char* kSheet = "Sales";

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string in = Samples::Fixture(kFixture);

        Samples::Section("v4.0: convert a range addressed as \"B5:L36\"");
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertRangeToPdfRequest::Create(in, kSheet, "B5:L36")),
                                  kSample, "EmployeeSalesSummary_Sales_area.pdf"));
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertRangeToImageRequest::Create(in, kSheet, "B5:L36", "png")),
                                  kSample, "EmployeeSalesSummary_Sales_area.png"));
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertRangeToImageRequest::Create(in, kSheet, "B5:L36", "svg")),
                                  kSample, "EmployeeSalesSummary_Sales_area.svg"));
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertRangeToJsonRequest::Create(in, kSheet, "B5:L36")),
                                  kSample, "EmployeeSalesSummary_Sales_area.json"));
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertRangeToHtmlRequest::Create(in, kSheet, "B5:L36")),
                                  kSample, "EmployeeSalesSummary_Sales_area.html"));

        Samples::Section("v3.0: the same, with the range described structurally");
        const std::string remoteName = "EmployeeSalesSummary.xlsx";
        Samples::Upload(client, in, remoteName);

        // Rows/columns are zero-based here, and the counts are exclusive of the
        // start: this is the "B28:L36" window from the Python example.
        auto range = std::make_shared<Range>();
        range->SetFirstRow(27);
        range->SetRowCount(9);
        range->SetFirstColumn(1);
        range->SetColumnCount(11);

        auto imageOptions = std::make_shared<ImageOrPrintOptions>();
        imageOptions->SetImageType("svg");

        auto rangeRequest = std::make_shared<RangeConvertRequest>();
        rangeRequest->SetSource(range);
        rangeRequest->SetImageType("svg");
        rangeRequest->SetImageOrPrintOptions(imageOptions);

        auto request = PostWorksheetCellsRangeToImageRequest::Create(remoteName, kSheet, rangeRequest);
        request->SetFolder(Samples::RemoteFolder());
        Samples::Ok("wrote " + Samples::SaveResponse(client->Do(*request), kSample,
                                                     "EmployeeSalesSummary_Sales_v30.svg"));
    });
}
