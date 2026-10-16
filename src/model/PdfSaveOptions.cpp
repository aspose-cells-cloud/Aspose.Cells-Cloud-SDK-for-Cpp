#include "aspose/cells/cloud/model/PdfSaveOptions.h"
#include "aspose/cells/cloud/model/PdfSecurityOptions.h"
#include "aspose/cells/cloud/model/RenderingWatermark.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PdfSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (_displayDocTitle.has_value()) j["DisplayDocTitle"] = _displayDocTitle.value();
    if (_exportDocumentStructure.has_value()) j["ExportDocumentStructure"] = _exportDocumentStructure.value();
    if (!_emfRenderSetting.empty()) j["EmfRenderSetting"] = _emfRenderSetting;
    if (!_customPropertiesExport.empty()) j["CustomPropertiesExport"] = _customPropertiesExport;
    if (!_optimizationType.empty()) j["OptimizationType"] = _optimizationType;
    if (!_producer.empty()) j["Producer"] = _producer;
    if (!_pdfCompression.empty()) j["PdfCompression"] = _pdfCompression;
    if (!_fontEncoding.empty()) j["FontEncoding"] = _fontEncoding;
    if (_watermark) j["Watermark"] = *_watermark;
    if (_calculateFormula.has_value()) j["CalculateFormula"] = _calculateFormula.value();
    if (_checkFontCompatibility.has_value()) j["CheckFontCompatibility"] = _checkFontCompatibility.value();
    if (!_compliance.empty()) j["Compliance"] = _compliance;
    if (!_defaultFont.empty()) j["DefaultFont"] = _defaultFont;
    if (_onePagePerSheet.has_value()) j["OnePagePerSheet"] = _onePagePerSheet.value();
    if (!_printingPageType.empty()) j["PrintingPageType"] = _printingPageType;
    if (_securityOptions) j["SecurityOptions"] = *_securityOptions;
    if (_desiredPPI.has_value()) j["desiredPPI"] = _desiredPPI.value();
    if (_jpegQuality.has_value()) j["jpegQuality"] = _jpegQuality.value();
    if (!_imageType.empty()) j["ImageType"] = _imageType;
    return j;
}

void to_json(nlohmann::json& j, const PdfSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PdfSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("DisplayDocTitle") && !j["DisplayDocTitle"].is_null()) v.SetDisplayDocTitle(j["DisplayDocTitle"].get<bool>());
    if (j.contains("ExportDocumentStructure") && !j["ExportDocumentStructure"].is_null()) v.SetExportDocumentStructure(j["ExportDocumentStructure"].get<bool>());
    if (j.contains("EmfRenderSetting") && !j["EmfRenderSetting"].is_null()) v.SetEmfRenderSetting(j["EmfRenderSetting"].get<std::string>());
    if (j.contains("CustomPropertiesExport") && !j["CustomPropertiesExport"].is_null()) v.SetCustomPropertiesExport(j["CustomPropertiesExport"].get<std::string>());
    if (j.contains("OptimizationType") && !j["OptimizationType"].is_null()) v.SetOptimizationType(j["OptimizationType"].get<std::string>());
    if (j.contains("Producer") && !j["Producer"].is_null()) v.SetProducer(j["Producer"].get<std::string>());
    if (j.contains("PdfCompression") && !j["PdfCompression"].is_null()) v.SetPdfCompression(j["PdfCompression"].get<std::string>());
    if (j.contains("FontEncoding") && !j["FontEncoding"].is_null()) v.SetFontEncoding(j["FontEncoding"].get<std::string>());
    if (j.contains("Watermark") && !j["Watermark"].is_null()) v.SetWatermark(std::make_shared<RenderingWatermark>(j["Watermark"].get<RenderingWatermark>()));
    if (j.contains("CalculateFormula") && !j["CalculateFormula"].is_null()) v.SetCalculateFormula(j["CalculateFormula"].get<bool>());
    if (j.contains("CheckFontCompatibility") && !j["CheckFontCompatibility"].is_null()) v.SetCheckFontCompatibility(j["CheckFontCompatibility"].get<bool>());
    if (j.contains("Compliance") && !j["Compliance"].is_null()) v.SetCompliance(j["Compliance"].get<std::string>());
    if (j.contains("DefaultFont") && !j["DefaultFont"].is_null()) v.SetDefaultFont(j["DefaultFont"].get<std::string>());
    if (j.contains("OnePagePerSheet") && !j["OnePagePerSheet"].is_null()) v.SetOnePagePerSheet(j["OnePagePerSheet"].get<bool>());
    if (j.contains("PrintingPageType") && !j["PrintingPageType"].is_null()) v.SetPrintingPageType(j["PrintingPageType"].get<std::string>());
    if (j.contains("SecurityOptions") && !j["SecurityOptions"].is_null()) v.SetSecurityOptions(std::make_shared<PdfSecurityOptions>(j["SecurityOptions"].get<PdfSecurityOptions>()));
    if (j.contains("desiredPPI") && !j["desiredPPI"].is_null()) v.SetDesiredPPI(j["desiredPPI"].get<int32_t>());
    if (j.contains("jpegQuality") && !j["jpegQuality"].is_null()) v.SetJpegQuality(j["jpegQuality"].get<int32_t>());
    if (j.contains("ImageType") && !j["ImageType"].is_null()) v.SetImageType(j["ImageType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
