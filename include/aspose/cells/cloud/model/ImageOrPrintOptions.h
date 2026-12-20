#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// ImageOrPrintOptions Allows to specify options when rendering worksheet to images, printing worksheet or rendering chart to image.
class ImageOrPrintOptions {
public:
    virtual ~ImageOrPrintOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetTextCrossType() const { return _textCrossType; }
    void SetTextCrossType(const std::string& value) { _textCrossType = value; }

    const std::string& GetGridlineType() const { return _gridlineType; }
    void SetGridlineType(const std::string& value) { _gridlineType = value; }

    const std::optional<bool>& GetOutputBlankPageWhenNothingToPrint() const { return _outputBlankPageWhenNothingToPrint; }
    void SetOutputBlankPageWhenNothingToPrint(std::optional<bool> value) { _outputBlankPageWhenNothingToPrint = std::move(value); }
    void SetOutputBlankPageWhenNothingToPrint(bool value) { _outputBlankPageWhenNothingToPrint = value; }

    const std::optional<bool>& GetCheckWorkbookDefaultFont() const { return _checkWorkbookDefaultFont; }
    void SetCheckWorkbookDefaultFont(std::optional<bool> value) { _checkWorkbookDefaultFont = std::move(value); }
    void SetCheckWorkbookDefaultFont(bool value) { _checkWorkbookDefaultFont = value; }

    const std::string& GetDefaultFont() const { return _defaultFont; }
    void SetDefaultFont(const std::string& value) { _defaultFont = value; }

    const std::optional<bool>& GetIsOptimized() const { return _isOptimized; }
    void SetIsOptimized(std::optional<bool> value) { _isOptimized = std::move(value); }
    void SetIsOptimized(bool value) { _isOptimized = value; }

    const std::optional<int32_t>& GetPageCount() const { return _pageCount; }
    void SetPageCount(std::optional<int32_t> value) { _pageCount = std::move(value); }
    void SetPageCount(int32_t value) { _pageCount = value; }

    const std::optional<int32_t>& GetPageIndex() const { return _pageIndex; }
    void SetPageIndex(std::optional<int32_t> value) { _pageIndex = std::move(value); }
    void SetPageIndex(int32_t value) { _pageIndex = value; }

    const std::optional<bool>& GetIsFontSubstitutionCharGranularity() const { return _isFontSubstitutionCharGranularity; }
    void SetIsFontSubstitutionCharGranularity(std::optional<bool> value) { _isFontSubstitutionCharGranularity = std::move(value); }
    void SetIsFontSubstitutionCharGranularity(bool value) { _isFontSubstitutionCharGranularity = value; }

    const std::optional<bool>& GetTransparent() const { return _transparent; }
    void SetTransparent(std::optional<bool> value) { _transparent = std::move(value); }
    void SetTransparent(bool value) { _transparent = value; }

    const std::optional<bool>& GetOnlyArea() const { return _onlyArea; }
    void SetOnlyArea(std::optional<bool> value) { _onlyArea = std::move(value); }
    void SetOnlyArea(bool value) { _onlyArea = value; }

    const std::optional<bool>& GetSVGFitToViewPort() const { return _sVGFitToViewPort; }
    void SetSVGFitToViewPort(std::optional<bool> value) { _sVGFitToViewPort = std::move(value); }
    void SetSVGFitToViewPort(bool value) { _sVGFitToViewPort = value; }

    const std::string& GetEmbededImageNameInSvg() const { return _embededImageNameInSvg; }
    void SetEmbededImageNameInSvg(const std::string& value) { _embededImageNameInSvg = value; }

    const std::optional<bool>& GetAllColumnsInOnePagePerSheet() const { return _allColumnsInOnePagePerSheet; }
    void SetAllColumnsInOnePagePerSheet(std::optional<bool> value) { _allColumnsInOnePagePerSheet = std::move(value); }
    void SetAllColumnsInOnePagePerSheet(bool value) { _allColumnsInOnePagePerSheet = value; }

    const std::optional<bool>& GetPrintWithStatusDialog() const { return _printWithStatusDialog; }
    void SetPrintWithStatusDialog(std::optional<bool> value) { _printWithStatusDialog = std::move(value); }
    void SetPrintWithStatusDialog(bool value) { _printWithStatusDialog = value; }

    const std::optional<int32_t>& GetHorizontalResolution() const { return _horizontalResolution; }
    void SetHorizontalResolution(std::optional<int32_t> value) { _horizontalResolution = std::move(value); }
    void SetHorizontalResolution(int32_t value) { _horizontalResolution = value; }

    const std::optional<int32_t>& GetVerticalResolution() const { return _verticalResolution; }
    void SetVerticalResolution(std::optional<int32_t> value) { _verticalResolution = std::move(value); }
    void SetVerticalResolution(int32_t value) { _verticalResolution = value; }

    const std::string& GetDefaultEditLanguage() const { return _defaultEditLanguage; }
    void SetDefaultEditLanguage(const std::string& value) { _defaultEditLanguage = value; }

    const std::string& GetTiffColorDepth() const { return _tiffColorDepth; }
    void SetTiffColorDepth(const std::string& value) { _tiffColorDepth = value; }

    const std::string& GetTiffCompression() const { return _tiffCompression; }
    void SetTiffCompression(const std::string& value) { _tiffCompression = value; }

    const std::string& GetPrintingPage() const { return _printingPage; }
    void SetPrintingPage(const std::string& value) { _printingPage = value; }

    const std::optional<int32_t>& GetQuality() const { return _quality; }
    void SetQuality(std::optional<int32_t> value) { _quality = std::move(value); }
    void SetQuality(int32_t value) { _quality = value; }

    const std::string& GetImageType() const { return _imageType; }
    void SetImageType(const std::string& value) { _imageType = value; }

    const std::optional<bool>& GetOnePagePerSheet() const { return _onePagePerSheet; }
    void SetOnePagePerSheet(std::optional<bool> value) { _onePagePerSheet = std::move(value); }
    void SetOnePagePerSheet(bool value) { _onePagePerSheet = value; }

    const std::string& GetTiffBinarizationMethod() const { return _tiffBinarizationMethod; }
    void SetTiffBinarizationMethod(const std::string& value) { _tiffBinarizationMethod = value; }

private:
    std::string _textCrossType;
    std::string _gridlineType;
    std::optional<bool> _outputBlankPageWhenNothingToPrint;
    std::optional<bool> _checkWorkbookDefaultFont;
    std::string _defaultFont;
    std::optional<bool> _isOptimized;
    std::optional<int32_t> _pageCount;
    std::optional<int32_t> _pageIndex;
    std::optional<bool> _isFontSubstitutionCharGranularity;
    std::optional<bool> _transparent;
    std::optional<bool> _onlyArea;
    std::optional<bool> _sVGFitToViewPort;
    std::string _embededImageNameInSvg;
    std::optional<bool> _allColumnsInOnePagePerSheet;
    std::optional<bool> _printWithStatusDialog;
    std::optional<int32_t> _horizontalResolution;
    std::optional<int32_t> _verticalResolution;
    std::string _defaultEditLanguage;
    std::string _tiffColorDepth;
    std::string _tiffCompression;
    std::string _printingPage;
    std::optional<int32_t> _quality;
    std::string _imageType;
    std::optional<bool> _onePagePerSheet;
    std::string _tiffBinarizationMethod;
};

void to_json(nlohmann::json& j, const ImageOrPrintOptions& v);
void from_json(const nlohmann::json& j, ImageOrPrintOptions& v);

} // namespace Aspose::Cells::Cloud
