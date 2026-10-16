// AI: translate a workbook's text into another language.
//
// Mirrors examples/AI/Example_TranslationSpreadsheet.py in the Aspose.Cells
// Cloud SDK for Python.
//
// The second half converts the workbook to .ods first and translates that, to
// show the translator is not limited to .xlsx.
//
//     AI_Example_TranslationSpreadsheet

#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/feature/Converter.h"
#include "aspose/cells/cloud/feature/Datasource.h"
#include "aspose/cells/cloud/request/TranslateSpreadsheetRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_TranslationSpreadsheet";
constexpr const char* kFixture = "EmployeeSalesSummary.xlsx";

void Translate(ClientPtr client, const std::string& localPath, const std::string& fileName) {
    // Create() takes the local path; the multipart writer reads the file at send
    // time. The source's *base name* is what the service keys off, so the .ods
    // round trip below keeps a real path rather than a renamed copy.
    auto request = TranslateSpreadsheetRequest::Create(localPath, "zh");
    const HttpResponse response = client->Do(*request);
    Samples::Ok("wrote " + Samples::SaveResponse(response, kSample, fileName));
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();

        Samples::Section("Translate EmployeeSalesSummary.xlsx to Chinese");
        Translate(client, Samples::Fixture(kFixture), "EmployeeSalesSummary_zh.xlsx");

        Samples::Section("Convert to .ods, then translate the .ods");
        const std::string ods = Samples::OutPath(kSample, "EmployeeSalesSummary.ods");
        Converter::Convert(client, Datasource::FilePathSource(Samples::Fixture(kFixture)),
                           Datasource::FilePathSink(ods), Converter::Format::Ods);
        Samples::Ok("wrote " + ods);
        Translate(client, ods, "EmployeeSalesSummary_zh_2.ods");
    });
}
