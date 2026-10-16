// AI: convert a workbook to plain text, then translate the text file.
//
// Mirrors examples/AI/Example_TranslationTextFile.py in the Aspose.Cells Cloud
// SDK for Python.
//
// Two different services in sequence: the converter produces the .txt, the
// translator consumes it. Note the translator takes the *local* text file the
// converter just wrote -- nothing is uploaded.
//
//     AI_Example_TranslationTextFile

#include <string>

#include "SampleSupport.h"
#include "aspose/cells/cloud/feature/Converter.h"
#include "aspose/cells/cloud/feature/Datasource.h"
#include "aspose/cells/cloud/request/TranslateTextFileRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {
constexpr const char* kSample = "Example_TranslationTextFile";
}

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();

        Samples::Section("Convert EmployeeSalesSummary.xlsx to plain text");
        const std::string txt = Samples::OutPath(kSample, "EmployeeSalesSummary.txt");
        Converter::Convert(client, Datasource::FilePathSource(Samples::Fixture("EmployeeSalesSummary.xlsx")),
                           Datasource::FilePathSink(txt), Converter::Format::Txt);
        Samples::Ok("wrote " + txt);

        Samples::Section("Translate the text file to Chinese");
        const HttpResponse response =
            client->Do(*TranslateTextFileRequest::Create(txt, "zh"));
        Samples::Ok("wrote " +
                    Samples::SaveResponse(response, kSample, "EmployeeSalesSummary_zh.txt"));
    });
}
