// Workbook structure: create a workbook, add/rename/move/delete worksheets.
//
// Mirrors examples/Management/Example_Management.py in the Aspose.Cells Cloud
// SDK for Python.
//
// Each structural operation takes the previous operation's output as its input,
// so the chain below is the whole lifecycle of a worksheet in one run. (In the
// Python original the delete step reads the *rename* output rather than the
// move output, leaving the moved file unused; here every step consumes what the
// step before it produced.)
//
//     Management_Example_Management

#include <memory>
#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/request/AddWorksheetToSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/CreateSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/DeleteWorksheetFromSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/MoveWorksheetInSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/RenameWorksheetInSpreadsheetRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_Management";
constexpr int32_t kPosition = 0;
constexpr const char* kSheetName = "NewSalesData";
constexpr const char* kRenamedSheet = "2025SalesData";

/// Runs a local-file request and writes its response body to `name`.
std::string Step(ClientPtr client, const std::shared_ptr<HttpRequest>& request,
                 const std::string& name, const char* what) {
    const std::string path = Samples::SaveResponse(client->Do(*request), kSample, name);
    Samples::Ok(std::string(what) + " -> " + name);
    return path;
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();

        Samples::Section("Create an empty workbook");
        // The format is what the service produces; xlsb is the Python sample's
        // choice and is kept here so the two can be compared.
        auto create = CreateSpreadsheetRequest::Create();
        create->SetFormat("xlsb");
        Step(client, create, "blank_spreadsheet.xlsb", "created an empty workbook");

        Samples::Section("Add a worksheet named " + std::string(kSheetName));
        auto add = AddWorksheetToSpreadsheetRequest::Create(Samples::Fixture("EmployeeSalesSummary.xlsx"));
        add->SetSheetName(kSheetName);
        add->SetPosition(kPosition);
        const std::string added = Step(client, add, "EmployeeSalesSummary_AddNewSalesData.xlsx",
                                       "added the worksheet");

        Samples::Section("Rename it to " + std::string(kRenamedSheet));
        // Reads the file the previous step wrote, not the fixture.
        auto rename = RenameWorksheetInSpreadsheetRequest::Create(added, kSheetName, kRenamedSheet);
        const std::string renamed = Step(client, rename,
                                         "EmployeeSalesSummary_RenameNewSalesData.xlsx",
                                         "renamed the worksheet");

        Samples::Section("Move it to position 2");
        auto move = MoveWorksheetInSpreadsheetRequest::Create(renamed, kRenamedSheet, 2);
        const std::string moved = Step(client, move, "EmployeeSalesSummary_MoveNewSalesData.xlsx",
                                       "moved the worksheet");

        Samples::Section("Delete it");
        auto remove = DeleteWorksheetFromSpreadsheetRequest::Create(moved, kRenamedSheet);
        Step(client, remove, "EmployeeSalesSummary_DeleteNewSalesData.xlsx",
             "deleted the worksheet");
    });
}
