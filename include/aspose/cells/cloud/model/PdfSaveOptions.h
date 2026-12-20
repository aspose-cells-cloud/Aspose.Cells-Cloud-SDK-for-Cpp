#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

class PdfSecurityOptions;
class RenderingWatermark;

/// PdfSaveOptions Represents options of saving pdf file.
class PdfSaveOptions : public SaveOptions {
public:
    virtual ~PdfSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<bool>& GetDisplayDocTitle() const { return _displayDocTitle; }
    void SetDisplayDocTitle(std::optional<bool> value) { _displayDocTitle = std::move(value); }
    void SetDisplayDocTitle(bool value) { _displayDocTitle = value; }

    const std::optional<bool>& GetExportDocumentStructure() const { return _exportDocumentStructure; }
    void SetExportDocumentStructure(std::optional<bool> value) { _exportDocumentStructure = std::move(value); }
    void SetExportDocumentStructure(bool value) { _exportDocumentStructure = value; }

    const std::string& GetEmfRenderSetting() const { return _emfRenderSetting; }
    void SetEmfRenderSetting(const std::string& value) { _emfRenderSetting = value; }

    const std::string& GetCustomPropertiesExport() const { return _customPropertiesExport; }
    void SetCustomPropertiesExport(const std::string& value) { _customPropertiesExport = value; }

    const std::string& GetOptimizationType() const { return _optimizationType; }
    void SetOptimizationType(const std::string& value) { _optimizationType = value; }

    const std::string& GetProducer() const { return _producer; }
    void SetProducer(const std::string& value) { _producer = value; }

    const std::string& GetPdfCompression() const { return _pdfCompression; }
    void SetPdfCompression(const std::string& value) { _pdfCompression = value; }

    const std::string& GetFontEncoding() const { return _fontEncoding; }
    void SetFontEncoding(const std::string& value) { _fontEncoding = value; }

    std::shared_ptr<RenderingWatermark> GetWatermark() const { return _watermark; }
    void SetWatermark(std::shared_ptr<RenderingWatermark> value) { _watermark = std::move(value); }

    const std::optional<bool>& GetCalculateFormula() const { return _calculateFormula; }
    void SetCalculateFormula(std::optional<bool> value) { _calculateFormula = std::move(value); }
    void SetCalculateFormula(bool value) { _calculateFormula = value; }

    const std::optional<bool>& GetCheckFontCompatibility() const { return _checkFontCompatibility; }
    void SetCheckFontCompatibility(std::optional<bool> value) { _checkFontCompatibility = std::move(value); }
    void SetCheckFontCompatibility(bool value) { _checkFontCompatibility = value; }

    const std::string& GetCompliance() const { return _compliance; }
    void SetCompliance(const std::string& value) { _compliance = value; }

    const std::string& GetDefaultFont() const { return _defaultFont; }
    void SetDefaultFont(const std::string& value) { _defaultFont = value; }

    const std::optional<bool>& GetOnePagePerSheet() const { return _onePagePerSheet; }
    void SetOnePagePerSheet(std::optional<bool> value) { _onePagePerSheet = std::move(value); }
    void SetOnePagePerSheet(bool value) { _onePagePerSheet = value; }

    const std::string& GetPrintingPageType() const { return _printingPageType; }
    void SetPrintingPageType(const std::string& value) { _printingPageType = value; }

    std::shared_ptr<PdfSecurityOptions> GetSecurityOptions() const { return _securityOptions; }
    void SetSecurityOptions(std::shared_ptr<PdfSecurityOptions> value) { _securityOptions = std::move(value); }

    const std::optional<int32_t>& GetDesiredPPI() const { return _desiredPPI; }
    void SetDesiredPPI(std::optional<int32_t> value) { _desiredPPI = std::move(value); }
    void SetDesiredPPI(int32_t value) { _desiredPPI = value; }

    const std::optional<int32_t>& GetJpegQuality() const { return _jpegQuality; }
    void SetJpegQuality(std::optional<int32_t> value) { _jpegQuality = std::move(value); }
    void SetJpegQuality(int32_t value) { _jpegQuality = value; }

    const std::string& GetImageType() const { return _imageType; }
    void SetImageType(const std::string& value) { _imageType = value; }

private:
    std::optional<bool> _displayDocTitle;
    std::optional<bool> _exportDocumentStructure;
    std::string _emfRenderSetting;
    std::string _customPropertiesExport;
    std::string _optimizationType;
    std::string _producer;
    std::string _pdfCompression;
    std::string _fontEncoding;
    std::shared_ptr<RenderingWatermark> _watermark;
    std::optional<bool> _calculateFormula;
    std::optional<bool> _checkFontCompatibility;
    std::string _compliance;
    std::string _defaultFont;
    std::optional<bool> _onePagePerSheet;
    std::string _printingPageType;
    std::shared_ptr<PdfSecurityOptions> _securityOptions;
    std::optional<int32_t> _desiredPPI;
    std::optional<int32_t> _jpegQuality;
    std::string _imageType;
};

void to_json(nlohmann::json& j, const PdfSaveOptions& v);
void from_json(const nlohmann::json& j, PdfSaveOptions& v);

} // namespace Aspose::Cells::Cloud
