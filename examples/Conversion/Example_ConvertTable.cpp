// Render a worksheet list object (table) to an image, a PDF, JSON or HTML.
//
// Mirrors examples/Conversion/Example_ConvertTable.py in the Aspose.Cells Cloud
// SDK for Python.
//
// A correction against the Python original: it targets the table "Table1" on
// sheet "SalesChartData" of EmployeeSalesSummary.xlsx, but that workbook
// contains no table at all -- its sheets are Sales and SalesChartData, and
// neither has a list object. Any conversion therefore fails on a name that was
// never there. This port uses CompanySalesTable.xlsx, which does have one:
// sheet "CompanySalesDetails", table "Table1", covering C6:G152.
//
//     Conversion_Example_ConvertTable

#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/request/ConvertTableToHtmlRequest.h"
#include "aspose/cells/cloud/request/ConvertTableToImageRequest.h"
#include "aspose/cells/cloud/request/ConvertTableToJsonRequest.h"
#include "aspose/cells/cloud/request/ConvertTableToPdfRequest.h"
#include "aspose/cells/cloud/request/GetWorksheetListObjectRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_ConvertTable";
constexpr const char* kFixture = "CompanySalesTable.xlsx";
constexpr const char* kSheet = "CompanySalesDetails";
constexpr const char* kTable = "Table1";

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string in = Samples::Fixture(kFixture);

        Samples::Section("v4.0: convert table " + std::string(kTable) + " on " + kSheet);
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertTableToPdfRequest::Create(in, kSheet, kTable)),
                                  kSample, "CompanySales_Table.pdf"));
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertTableToImageRequest::Create(in, kSheet, kTable, "png")),
                                  kSample, "CompanySales_Table.png"));
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertTableToImageRequest::Create(in, kSheet, kTable, "svg")),
                                  kSample, "CompanySales_Table.svg"));
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertTableToJsonRequest::Create(in, kSheet, kTable)),
                                  kSample, "CompanySales_Table.json"));
        Samples::Ok("wrote " + Samples::SaveResponse(
                                  client->Do(*ConvertTableToHtmlRequest::Create(in, kSheet, kTable)),
                                  kSample, "CompanySales_Table.html"));

        Samples::Section("v3.0: fetch the table of a workbook in cloud storage");
        // The v3.0 route addresses the table by index within the sheet, not by
        // name -- index 0 is Table1, the sheet's only list object.
        const std::string remoteName = "CompanySalesTable.xlsx";
        Samples::Upload(client, in, remoteName);
        auto request = GetWorksheetListObjectRequest::Create(remoteName, kSheet, 0);
        request->SetFormat("svg");
        request->SetFolder(Samples::RemoteFolder());
        Samples::Ok("wrote " + Samples::SaveResponse(client->Do(*request), kSample,
                                                     "CompanySales_Table_v30.svg"));
    });
}
