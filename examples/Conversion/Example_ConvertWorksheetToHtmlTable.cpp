// List a workbook's worksheets, then render each one as an HTML table.
//
// Mirrors examples/Conversion/Example_ConvertWorksheetToHtmlTable.py in the
// Aspose.Cells Cloud SDK for Python.
//
// This is the one sample here whose *control flow* depends on a response: the
// sheet names are not hard-coded, they come back from GetWorksheets and drive
// the loop. It is also the pattern to copy when you need a workbook's structure
// rather than its contents.
//
//     Conversion_Example_ConvertWorksheetToHtmlTable

#include <string>
#include <vector>

#include "SampleSupport.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Worksheets.h"
#include "aspose/cells/cloud/model/WorksheetsResponse.h"
#include "aspose/cells/cloud/request/ConvertWorksheetToHtmlTableRequest.h"
#include "aspose/cells/cloud/request/GetWorksheetsRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_ConvertWorksheetToHtmlTable";
constexpr const char* kFixture = "EmployeeSalesSummary.xlsx";
constexpr const char* kRemoteName = "EmployeeSalesSummary.xlsx";

/// The link target of a worksheet entry is "/<sheet name>".
std::string SheetNameFromHref(const std::string& href) {
    if (!href.empty() && href.front() == '/') {
        return href.substr(1);
    }
    return href;
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string folder = Samples::RemoteFolder();

        Samples::Section("Upload and list the worksheets");
        Samples::Upload(client, Samples::Fixture(kFixture), kRemoteName);

        auto listRequest = GetWorksheetsRequest::Create(kRemoteName);
        listRequest->SetFolder(folder);
        const WorksheetsResponse worksheets = client->Execute<WorksheetsResponse>(*listRequest);
        if (worksheets.GetWorksheets() == nullptr) {
            throw std::runtime_error("the response carried no Worksheets object");
        }
        const std::vector<LinkElement>& entries = worksheets.GetWorksheets()->GetWorksheetList();
        if (entries.empty()) {
            throw std::runtime_error("the workbook reported no worksheets");
        }
        Samples::Ok(std::to_string(entries.size()) + " worksheet(s)");

        Samples::Section("Convert each worksheet to an HTML table");
        for (const LinkElement& entry : entries) {
            if (entry.GetLink() == nullptr) {
                continue;
            }
            const std::string sheet = SheetNameFromHref(entry.GetLink()->GetHref());
            // The workbook argument is the *local* file: this is a "convert a
            // spreadsheet on a local drive" endpoint, and the multipart writer
            // reads that path from disk at send time. The upload above exists
            // only so the cloud can list the worksheets for us; passing
            // kRemoteName here would look for a file of that name in the working
            // directory, find none, and send the service an empty part (it
            // answers 500). The Python original has the other half of this
            // mistake -- it uploads "EmployeeSalesSummary.Xlsx" and then reads
            // "EmployeeSalesSummary.xlsx".
            auto request = ConvertWorksheetToHtmlTableRequest::Create(Samples::Fixture(kFixture), sheet);
            // This endpoint returns the HTML as the response body, so the file
            // name is ours to choose -- and the sheet name is the useful part of
            // it.
            Samples::Ok("wrote " + Samples::SaveResponse(
                                      client->Do(*request), kSample,
                                      "EmployeeSalesSummaryToHtmlTable_" + sheet + ".html"));
        }
    });
}
