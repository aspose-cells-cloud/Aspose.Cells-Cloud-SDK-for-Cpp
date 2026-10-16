// Whole-workbook conversion, every route the SDK offers.
//
// Mirrors examples/Conversion/Example_ConvertExcel.py in the Aspose.Cells Cloud
// SDK for Python. Four routes, from the most convenient to the most explicit:
//
//   1. Converter::Convert*  -- local file in, local file out (v4.0).
//   2. save-as + download   -- local file up, converted file down (v3.0),
//                              the route to use when the result must also stay
//                              in cloud storage.
//   3. PostConvertWorkbookTo*  -- returns the file base64-encoded inside a JSON
//                              FileInfo envelope.
//   4. PostConvertWorkbook  -- the same, but driven by an options object
//                              (data source + save options), which is where
//                              per-format settings such as one page per sheet
//                              are expressed.
//
//     Conversion_Example_ConvertExcel

#include <memory>
#include <stdexcept>
#include <string>
#include <vector>

#include "SampleSupport.h"
#include "aspose/cells/cloud/feature/Converter.h"
#include "aspose/cells/cloud/feature/Datasource.h"
#include "aspose/cells/cloud/model/ConvertWorkbookOptions.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"
#include "aspose/cells/cloud/model/PdfSaveOptions.h"
#include "aspose/cells/cloud/request/PostConvertWorkbookRequest.h"
#include "aspose/cells/cloud/request/PostConvertWorkbookToDocxRequest.h"
#include "aspose/cells/cloud/request/PostConvertWorkbookToHtmlRequest.h"
#include "aspose/cells/cloud/request/PostConvertWorkbookToJsonRequest.h"
#include "aspose/cells/cloud/request/PostConvertWorkbookToPDFRequest.h"
#include "aspose/cells/cloud/request/PostConvertWorkbookToPNGRequest.h"
#include "aspose/cells/cloud/request/PostConvertWorkbookToPptxRequest.h"
#include "aspose/cells/cloud/request/SaveSpreadsheetAsRequest.h"

using namespace Aspose::Cells::Cloud;
namespace Samples = Aspose::Cells::Cloud::Examples::Samples;

namespace {

constexpr const char* kSample = "Example_ConvertExcel";
constexpr const char* kFixture = "EmployeeSalesSummary.xlsx";

/// Route 1: the local converter. `format` is one of Converter::Format's values.
void LocalConvert(ClientPtr client, const std::string& format, const std::string& fileName) {
    Converter::Convert(client, Datasource::FilePathSource(Samples::Fixture(kFixture)),
                       Datasource::FilePathSink(Samples::OutPath(kSample, fileName)), format);
    Samples::Ok("wrote " + fileName);
}

/// Route 3: the envelope. Execute<FileInfo> deserializes
/// {Filename, FileSize, FileContent} and SaveFileInfo decodes the base64.
template <typename Request>
void EnvelopeConvert(ClientPtr client, const std::shared_ptr<Request>& request,
                     const std::string& fileName) {
    const FileInfo info = client->Execute<FileInfo>(*request);
    Samples::Ok("wrote " + Samples::SaveFileInfo(info, kSample, fileName) + " (" +
                std::to_string(info.GetFileSize().value_or(0)) + " bytes on the wire)");
}

} // namespace

int main() {
    return Samples::RunSample(kSample, [] {
        ClientPtr client = Samples::MakeClient();
        const std::string in = Samples::Fixture(kFixture);

        Samples::Section("1. Convert locally, one call per format");
        LocalConvert(client, Converter::Format::Pdf, "EmployeeSalesSummary.pdf");
        LocalConvert(client, Converter::Format::Json, "EmployeeSalesSummary.json");
        LocalConvert(client, Converter::Format::Html, "EmployeeSalesSummary.html");
        LocalConvert(client, Converter::Format::Docx, "EmployeeSalesSummary.docx");
        LocalConvert(client, Converter::Format::Png, "EmployeeSalesSummary.png");
        LocalConvert(client, Converter::Format::Pptx, "EmployeeSalesSummary.pptx");

        Samples::Section("2. Save the file in cloud storage, then download it");
        const std::string remoteName = "EmployeeSalesSummary.xlsx";
        Samples::Upload(client, in, remoteName);
        auto saveAs = SaveSpreadsheetAsRequest::Create(remoteName, "pdf");
        saveAs->SetFolder(Samples::RemoteFolder());
        const HttpResponse saved = client->Do(*saveAs);
        if (!saved.IsSuccess()) {
            throw std::runtime_error("save-as failed with HTTP " +
                                     std::to_string(saved.GetStatusCode()) + ": " +
                                     saved.ToString().substr(0, 200));
        }
        Samples::Info("save-as: " + saved.ToString().substr(0, 160));
        // The saved copy sits next to its source, named after it.
        Samples::Ok("downloaded " + Samples::DownloadTo(
                                        client, Samples::RemoteFolder() + "/EmployeeSalesSummary.pdf",
                                        kSample, "EmployeeSalesSummary3.pdf"));

        Samples::Section("3. Convert in the request, receive the file in a JSON envelope");
        EnvelopeConvert(client, PostConvertWorkbookToPDFRequest::Create(in), "EmployeeSalesSummary2.pdf");
        EnvelopeConvert(client, PostConvertWorkbookToJsonRequest::Create(in), "EmployeeSalesSummary2.json");
        EnvelopeConvert(client, PostConvertWorkbookToDocxRequest::Create(in), "EmployeeSalesSummary2.docx");
        EnvelopeConvert(client, PostConvertWorkbookToPNGRequest::Create(in), "EmployeeSalesSummary2.png");
        EnvelopeConvert(client, PostConvertWorkbookToPptxRequest::Create(in), "EmployeeSalesSummary2.pptx");
        EnvelopeConvert(client, PostConvertWorkbookToHtmlRequest::Create(in), "EmployeeSalesSummary2.html");

        Samples::Section("4. The options-object form: one page per sheet");
        auto source = std::make_shared<DataSource>();
        source->SetDataSourceType("CloudFileSystem");
        source->SetDataPath(Samples::RemoteFolder() + "/" + remoteName);

        auto saveOptions = std::make_shared<PdfSaveOptions>();
        saveOptions->SetOnePagePerSheet(true);
        // SetSaveFormat lives on the SaveOptions base, which PdfSaveOptions
        // derives from; SetSaveOptions below takes the base pointer.
        saveOptions->SetSaveFormat("pdf");

        auto options = std::make_shared<ConvertWorkbookOptions>();
        options->SetDataSource(source);
        options->SetConvertFormat("Pdf");
        options->SetSaveOptions(saveOptions);

        EnvelopeConvert(client, PostConvertWorkbookRequest::Create(options), "EmployeeSalesSummary4.pdf");
    });
}
