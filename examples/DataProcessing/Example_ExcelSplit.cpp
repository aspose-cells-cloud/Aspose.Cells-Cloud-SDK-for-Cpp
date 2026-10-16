// Split a local workbook into one file per worksheet.
//
// Mirrors examples/DataProcessing/Example_ExcelSplit.py in the Aspose.Cells
// Cloud SDK for Python.
//
// The response is a ZIP archive, so there is no JSON to read and nothing to
// decode -- the body is written out verbatim. (The Python sample goes on to
// extract it with the standard library's zipfile; C++ has no equivalent in the
// standard library, so this sample stops at the archive, which is the SDK's
// output. Open it with any unzip tool.)
//
//     DataProcessing_Example_ExcelSplit

#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/request/SplitSpreadsheetRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {
constexpr const char* kSample = "Example_ExcelSplit";
}

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();

        Samples::Section("Split EmployeeSalesSummary.xlsx");
        const HttpResponse response =
            client->Do(*SplitSpreadsheetRequest::Create(Samples::Fixture("EmployeeSalesSummary.xlsx")));
        const std::string path = Samples::SaveResponse(response, kSample, "split.zip");

        // A ZIP starts with "PK\x03\x04". Checking it is cheap and it is the only
        // way to tell a real archive from an error page the transport handed
        // back with a 2xx.
        const std::vector<uint8_t> bytes = Samples::ReadFileBytes(path);
        if (bytes.size() < 4 || bytes[0] != 'P' || bytes[1] != 'K') {
            throw std::runtime_error("the response is not a ZIP archive: " + path);
        }
        Samples::Ok("wrote " + path + " (" + std::to_string(bytes.size()) + " bytes)");
    });
}
