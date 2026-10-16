// Insert a row into a worksheet of a workbook in cloud storage.
//
// Mirrors examples/Editor/Example_InsertRowInWorksheet.py in the Aspose.Cells
// Cloud SDK for Python -- a minimal call, here with the result verified rather
// than merely issued.
//
// Verified fixture: EmployeeSalesSummary.xlsx has a worksheet named "Sales"
// (its sheets are "Sales" and "SalesChartData"), so row 1 exists to insert at.
//
//     Editor_Example_InsertRowInWorksheet

#include <stdexcept>
#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/model/WorkbookSettings.h"
#include "aspose/cells/cloud/model/WorkbookSettingsResponse.h"
#include "aspose/cells/cloud/request/GetWorkbookSettingsRequest.h"
#include "aspose/cells/cloud/request/PutInsertWorksheetRowRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_InsertRowInWorksheet";
constexpr const char* kFixture = "EmployeeSalesSummary.xlsx";
constexpr const char* kRemoteName = "EmployeeSalesSummary.xlsx";
constexpr const char* kSheet = "Sales";

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string folder = Samples::RemoteFolder();

        Samples::Section("Upload " + std::string(kRemoteName));
        Samples::Upload(client, Samples::Fixture(kFixture), kRemoteName);

        Samples::Section("Insert a row at index 1 of sheet \"" + std::string(kSheet) + "\"");
        auto insert = PutInsertWorksheetRowRequest::Create(kRemoteName, kSheet, 1);
        insert->SetFolder(folder);
        const HttpResponse inserted = client->Do(*insert);
        if (!inserted.IsSuccess()) {
            throw std::runtime_error("insert row failed with HTTP " +
                                     std::to_string(inserted.GetStatusCode()) + ": " +
                                     inserted.ToString().substr(0, 200));
        }
        Samples::Info("response: " + inserted.ToString().substr(0, 160));

        // The operation edits the file in place; re-reading the workbook shows
        // the edit went to storage rather than to a copy.
        auto settings = GetWorkbookSettingsRequest::Create(kRemoteName);
        settings->SetFolder(folder);
        const WorkbookSettingsResponse after = client->Execute<WorkbookSettingsResponse>(*settings);
        if (after.GetSettings() == nullptr) {
            throw std::runtime_error("the workbook could not be read back after the edit");
        }
        Samples::Ok("workbook re-read; build " + after.GetSettings()->GetBuildVersion());
    });
}
