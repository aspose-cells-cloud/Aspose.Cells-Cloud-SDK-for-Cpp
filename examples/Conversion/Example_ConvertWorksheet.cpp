// Export one worksheet, or a whole workbook, in a given format.
//
// Mirrors examples/Conversion/Example_ConvertWorksheet.py in the Aspose.Cells
// Cloud SDK for Python.
//
// The interesting parameter here is pageIndex: a sheet that spans several pages
// renders one image per page, and pageIndex selects which. The last call renders
// page 1 of "Sales" and shows that the result is not the same file as the
// one-page render above it.
//
//     Conversion_Example_ConvertWorksheet

#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/request/ConvertWorksheetToImageRequest.h"
#include "aspose/cells/cloud/request/ExportSpreadsheetAsFormatRequest.h"
#include "aspose/cells/cloud/request/ExportWorksheetAsFormatRequest.h"
#include "aspose/cells/cloud/request/GetWorksheetWithFormatRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_ConvertWorksheet";
constexpr const char* kFixture = "EmployeeSalesSummary.xlsx";
constexpr const char* kSheet = "Sales";

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string in = Samples::Fixture(kFixture);
        const std::string folder = Samples::RemoteFolder();

        Samples::Section("v4.0: convert the sheet \"Sales\" locally");
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertWorksheetToImageRequest::Create(in, kSheet, "png")),
                                  kSample, "EmployeeSalesSummary_Sales.png"));

        Samples::Section("v3.0: export a workbook / worksheet held in cloud storage");
        const std::string remoteName = "EmployeeSalesSummary.xlsx";
        Samples::Upload(client, in, remoteName);

        auto workbookRequest = ExportSpreadsheetAsFormatRequest::Create(remoteName, "csv");
        workbookRequest->SetFolder(folder);
        Samples::Ok("wrote " + Samples::SaveResponse(client->Do(*workbookRequest), kSample,
                                                     "EmployeeSalesSummary.csv"));

        auto sheetRequest = ExportWorksheetAsFormatRequest::Create(remoteName, kSheet, "pdf");
        sheetRequest->SetFolder(folder);
        Samples::Ok("wrote " + Samples::SaveResponse(client->Do(*sheetRequest), kSample,
                                                     "EmployeeSalesSummary2.pdf"));

        Samples::Section("v3.0: render page 1 of the sheet with print headings on");
        auto pageRequest = GetWorksheetWithFormatRequest::Create(remoteName, kSheet);
        pageRequest->SetFolder(folder);
        pageRequest->SetFormat("png");
        pageRequest->SetPageIndex(1);
        pageRequest->SetPrintHeadings(true);
        pageRequest->SetOnePagePerSheet(false);
        Samples::Ok("wrote " + Samples::SaveResponse(client->Do(*pageRequest), kSample,
                                                     "EmployeeSalesSummary_Sales_PageIndex.png"));
    });
}
