#include "aspose/cells/cloud/feature/Converter.h"

#include <stdexcept>

#include "aspose/cells/cloud/feature/WorkbookRef.h"
#include "aspose/cells/cloud/request/ConvertSpreadsheetRequest.h"
#include "aspose/cells/cloud/request/GetWorkbookRequest.h"
#include "aspose/cells/cloud/request/GetWorksheetWithFormatRequest.h"

namespace Aspose::Cells::Cloud::Converter {

namespace detail = Feature::detail;
using FeatureConfig = Feature::FeatureConfig;

void Convert(ClientPtr client, SrcPtr src, SinkPtr sink, const std::string& format,
             Opts opts) {
    if (!src) {
        throw std::invalid_argument("src must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request =
        ConvertSpreadsheetRequest::CreateFromBytes(src->ByteData(), src->FileName(), format);
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

void ConvertToPDF(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    Convert(client, src, sink, Format::Pdf, opts);
}

void ConvertToCSV(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    Convert(client, src, sink, Format::Csv, opts);
}

void ConvertToJSON(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    Convert(client, src, sink, Format::Json, opts);
}

void ConvertToHTML(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    Convert(client, src, sink, Format::Html, opts);
}

void ConvertToXlsx(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    Convert(client, src, sink, Format::Xlsx, opts);
}

void ConvertToPNG(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    Convert(client, src, sink, Format::Png, opts);
}

void ConvertToDocx(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    Convert(client, src, sink, Format::Docx, opts);
}

void ConvertToSQL(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts) {
    Convert(client, src, sink, Format::Sql, opts);
}

void Workbook(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf, SinkPtr sink,
              const std::string& format, Opts opts) {
    if (!wf) {
        throw std::invalid_argument("wf must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = GetWorkbookRequest::Create(wf->Name());
    if (!format.empty()) {
        request->SetFormat(format);
    }
    if (wf->Folder()) {
        request->SetFolder(*wf->Folder());
    }
    if (wf->StorageName()) {
        request->SetStorageName(*wf->StorageName());
    }
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

void Worksheet(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
               const std::string& worksheet, SinkPtr sink, const std::string& format,
               Opts opts) {
    if (!wf) {
        throw std::invalid_argument("wf must not be null");
    }
    if (!sink) {
        throw std::invalid_argument("sink must not be null");
    }
    auto request = GetWorksheetWithFormatRequest::Create(wf->Name(), worksheet);
    if (!format.empty()) {
        request->SetFormat(format);
    }
    if (wf->Folder()) {
        request->SetFolder(*wf->Folder());
    }
    if (wf->StorageName()) {
        request->SetStorageName(*wf->StorageName());
    }
    FeatureConfig cfg;
    Feature::ApplyOptions(opts, cfg);
    detail::ApplyConfig(*request, cfg);
    detail::RunAndWrite(client, request, sink, cfg);
}

Feature::FeatureOption WithFontsLocation(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.fontsLocation = value; };
}

Feature::FeatureOption WithAutoRowsFit(bool value) {
    return [value](FeatureConfig& cfg) { cfg.autoRowsFit = value; };
}

Feature::FeatureOption WithAutoColumnsFit(bool value) {
    return [value](FeatureConfig& cfg) { cfg.autoColumnsFit = value; };
}

Feature::FeatureOption WithCheckExcelRestriction(bool value) {
    return [value](FeatureConfig& cfg) { cfg.checkExcelRestriction = value; };
}

Feature::FeatureOption WithOnePagePerSheet(bool value) {
    return [value](FeatureConfig& cfg) { cfg.onePagePerSheet = value; };
}

Feature::FeatureOption WithSaveOptions(const nlohmann::json& value) {
    return [value](FeatureConfig& cfg) { cfg.saveOptions = value; };
}

Feature::FeatureOption WithOutPath(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.outPath = value; };
}

Feature::FeatureOption WithStorageName(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.storageName = value; };
}

Feature::FeatureOption WithFolder(const std::string& value) {
    return [value](FeatureConfig& cfg) { cfg.folder = value; };
}

} // namespace Aspose::Cells::Cloud::Converter
