// Batch operations over a whole cloud folder: convert every matching workbook
// to PDF, then split every matching workbook to PNG.
//
// Mirrors examples/Example_BatchProcessing.py in the Aspose.Cells Cloud SDK for
// Python.
//
// Unlike the other samples this one works entirely in cloud storage: the two
// input workbooks are uploaded, the batch jobs read and write remote folders,
// and nothing is downloaded. Give it a run and then look at the remote folder
// (or run Management_Example_CloudStorageManagement afterwards to list it).
//
//     Example_BatchProcessing

#include <memory>
#include <stdexcept>
#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/HttpResponse.h"
#include "aspose/cells/cloud/model/BatchConvertRequest.h"
#include "aspose/cells/cloud/model/BatchSplitRequest.h"
#include "aspose/cells/cloud/model/MatchConditionRequest.h"
#include "aspose/cells/cloud/request/PostBatchConvertRequest.h"
#include "aspose/cells/cloud/request/PostBatchSplitRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_BatchProcessing";

/// Every file under `sourceFolder` whose name matches the regex.
std::shared_ptr<MatchConditionRequest> XlsxFiles() {
    auto condition = std::make_shared<MatchConditionRequest>();
    condition->SetRegexPattern("xlsx");
    return condition;
}

void Report(const char* what, const HttpResponse& response) {
    if (!response.IsSuccess()) {
        throw std::runtime_error(std::string(what) + " failed with HTTP " +
                                 std::to_string(response.GetStatusCode()) + ": " +
                                 response.ToString().substr(0, 300));
    }
    Samples::Ok(std::string(what) + " -> " + response.ToString().substr(0, 200));
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();

        const std::string folder = Samples::RemoteFolder();
        const std::string outFolder = folder + "/batch-out";

        Samples::Section("Upload the workbooks to " + folder);
        Samples::Ok("uploaded " + Samples::Upload(client, Samples::Fixture("CompanySales.xlsx"),
                                                  "CompanySales.xlsx"));
        Samples::Ok("uploaded " + Samples::Upload(client, Samples::Fixture("EmployeeSalesSummary.xlsx"),
                                                  "EmployeeSalesSummary.xlsx"));

        Samples::Section("Batch convert every .xlsx in " + folder + " to PDF");
        auto convertRequest = std::make_shared<BatchConvertRequest>();
        convertRequest->SetSourceFolder(folder);
        convertRequest->SetFormat("Pdf");
        convertRequest->SetOutFolder(outFolder);
        convertRequest->SetMatchCondition(XlsxFiles());
        Report("batch convert",
               client->Do(*PostBatchConvertRequest::Create(convertRequest)));

        Samples::Section("Batch split every .xlsx in " + folder + " to PNG");
        auto splitRequest = std::make_shared<BatchSplitRequest>();
        splitRequest->SetSourceFolder(folder);
        splitRequest->SetFormat("png");
        splitRequest->SetOutFolder(outFolder);
        splitRequest->SetMatchCondition(XlsxFiles());
        Report("batch split", client->Do(*PostBatchSplitRequest::Create(splitRequest)));

        Samples::Info("results are in cloud storage under " + outFolder);
    });
}
