// AI: turn a natural-language task description into a spreadsheet.
//
// Mirrors examples/AI/Example_DecomposeUserTask.py in the Aspose.Cells Cloud SDK
// for Python.
//
// The endpoint returns a completed workbook (not JSON, not a base64 envelope),
// so the response body goes straight to a .xlsx file.
//
//     AI_Example_DecomposeUserTask

#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/request/DecomposeUserTaskRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_DecomposeUserTask";

void Decompose(ClientPtr client, const std::string& prompt, const std::string& fileName) {
    Samples::Section("Decompose: " + prompt);
    const HttpResponse response = client->Do(*DecomposeUserTaskRequest::Create(prompt));
    const std::string path = Samples::SaveResponse(response, kSample, fileName);
    Samples::Ok("wrote " + path);
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();

        Decompose(client, "Develop a web API for a task-splitting feature on the existing system.",
                  "DecomposeUserTask.xlsx");
        Decompose(client, "A 21-day basic Chinese review plan for a beginner, one hour a day.",
                  "DecomposeUserTask_StudyPlan.xlsx");
    });
}
