// Split every workbook in a cloud folder, entirely server-side.
//
// Mirrors examples/DataProcessing/Example_DataProcessing.py in the Aspose.Cells
// Cloud SDK for Python.
//
// Nothing is downloaded: the inputs are uploaded, the job reads and writes
// remote folders, and the response body is a JSON report of what it produced.
//
//     DataProcessing_Example_DataProcessing

#include <memory>
#include <stdexcept>
#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/model/BatchSplitRequest.h"
#include "aspose/cells/cloud/model/MatchConditionRequest.h"
#include "aspose/cells/cloud/request/PostBatchSplitRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {
constexpr const char* kSample = "Example_DataProcessing";
}

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string folder = Samples::RemoteFolder();
        const std::string outFolder = folder + "/split-out";

        Samples::Section("Upload the workbooks to " + folder);
        Samples::Ok("uploaded " + Samples::Upload(client, Samples::Fixture("CompanySales.xlsx"),
                                                  "CompanySales.xlsx"));
        Samples::Ok("uploaded " + Samples::Upload(client, Samples::Fixture("EmployeeSalesSummary.xlsx"),
                                                  "EmployeeSalesSummary.xlsx"));

        Samples::Section("Split every matching workbook to PNG");
        auto condition = std::make_shared<MatchConditionRequest>();
        condition->SetRegexPattern("xlsx");

        auto splitRequest = std::make_shared<BatchSplitRequest>();
        splitRequest->SetSourceFolder(folder);
        splitRequest->SetFormat("png");
        splitRequest->SetOutFolder(outFolder);
        splitRequest->SetMatchCondition(condition);

        const HttpResponse response = client->Do(*PostBatchSplitRequest::Create(splitRequest));
        if (!response.IsSuccess()) {
            throw std::runtime_error("batch split failed with HTTP " +
                                     std::to_string(response.GetStatusCode()) + ": " +
                                     response.ToString().substr(0, 300));
        }
        Samples::Ok("service reported: " + response.ToString().substr(0, 220));
        Samples::Info("results are in cloud storage under " + outFolder);
    });
}
