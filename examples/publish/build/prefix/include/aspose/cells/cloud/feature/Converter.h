#pragma once

#include <string>

#include <nlohmann/json.hpp>

#include "aspose/cells/cloud/feature/Feature.h"
#include "aspose/cells/cloud/feature/WorkbookRef.h"

namespace Aspose::Cells::Cloud::Converter {

/// Format constants used by the convert/export methods (lowercase wire values).
namespace Format {
inline constexpr const char* Xlsx = "xlsx";
inline constexpr const char* Xls = "xls";
inline constexpr const char* Xlsb = "xlsb";
inline constexpr const char* Ods = "ods";
inline constexpr const char* Pdf = "pdf";
inline constexpr const char* Csv = "csv";
inline constexpr const char* Tsv = "tsv";
inline constexpr const char* Json = "json";
inline constexpr const char* Html = "html";
inline constexpr const char* Xml = "xml";
inline constexpr const char* Md = "md";
inline constexpr const char* Svg = "svg";
inline constexpr const char* Png = "png";
inline constexpr const char* Jpeg = "jpeg";
inline constexpr const char* Docx = "docx";
inline constexpr const char* Pptx = "pptx";
inline constexpr const char* Sql = "sql";
inline constexpr const char* Txt = "txt";
} // namespace Format

/// Converts a local spreadsheet (`src`) to `format`, writing the result bytes
/// to `sink`. PUT /v4.0/cells/convert/spreadsheet?format={format}
void Convert(ClientPtr client, SrcPtr src, SinkPtr sink, const std::string& format,
             Opts opts = {});
void ConvertToPDF(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});
void ConvertToCSV(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});
void ConvertToJSON(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});
void ConvertToHTML(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});
void ConvertToXlsx(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});
void ConvertToPNG(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});
void ConvertToDocx(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});
void ConvertToSQL(ClientPtr client, SrcPtr src, SinkPtr sink, Opts opts = {});

/// Exports a cloud workbook / worksheet to `format`, writing the result bytes
/// to `sink`. GET /v3.0/cells/{name}?format={format} and
/// GET /v3.0/cells/{name}/worksheets/{worksheet}?format={format}.
void Workbook(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf, SinkPtr sink,
              const std::string& format, Opts opts = {});
void Worksheet(ClientPtr client, const std::shared_ptr<WorkbookRef>& wf,
               const std::string& worksheet, SinkPtr sink, const std::string& format,
               Opts opts = {});

// Converter options.
Feature::FeatureOption WithFontsLocation(const std::string& value);
Feature::FeatureOption WithAutoRowsFit(bool value = true);
Feature::FeatureOption WithAutoColumnsFit(bool value = true);
Feature::FeatureOption WithCheckExcelRestriction(bool value = true);
Feature::FeatureOption WithOnePagePerSheet(bool value = true);
Feature::FeatureOption WithSaveOptions(const nlohmann::json& value);
Feature::FeatureOption WithOutPath(const std::string& value);
Feature::FeatureOption WithStorageName(const std::string& value);
Feature::FeatureOption WithFolder(const std::string& value);

} // namespace Aspose::Cells::Cloud::Converter
