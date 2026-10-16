#include "aspose/cells/cloud/model/ImageOrPrintOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ImageOrPrintOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_textCrossType.empty()) j["TextCrossType"] = _textCrossType;
    if (!_gridlineType.empty()) j["GridlineType"] = _gridlineType;
    if (_outputBlankPageWhenNothingToPrint.has_value()) j["OutputBlankPageWhenNothingToPrint"] = _outputBlankPageWhenNothingToPrint.value();
    if (_checkWorkbookDefaultFont.has_value()) j["CheckWorkbookDefaultFont"] = _checkWorkbookDefaultFont.value();
    if (!_defaultFont.empty()) j["DefaultFont"] = _defaultFont;
    if (_isOptimized.has_value()) j["IsOptimized"] = _isOptimized.value();
    if (_pageCount.has_value()) j["PageCount"] = _pageCount.value();
    if (_pageIndex.has_value()) j["PageIndex"] = _pageIndex.value();
    if (_isFontSubstitutionCharGranularity.has_value()) j["IsFontSubstitutionCharGranularity"] = _isFontSubstitutionCharGranularity.value();
    if (_transparent.has_value()) j["Transparent"] = _transparent.value();
    if (_onlyArea.has_value()) j["OnlyArea"] = _onlyArea.value();
    if (_sVGFitToViewPort.has_value()) j["SVGFitToViewPort"] = _sVGFitToViewPort.value();
    if (!_embededImageNameInSvg.empty()) j["EmbededImageNameInSvg"] = _embededImageNameInSvg;
    if (_allColumnsInOnePagePerSheet.has_value()) j["AllColumnsInOnePagePerSheet"] = _allColumnsInOnePagePerSheet.value();
    if (_printWithStatusDialog.has_value()) j["PrintWithStatusDialog"] = _printWithStatusDialog.value();
    if (_horizontalResolution.has_value()) j["HorizontalResolution"] = _horizontalResolution.value();
    if (_verticalResolution.has_value()) j["VerticalResolution"] = _verticalResolution.value();
    if (!_defaultEditLanguage.empty()) j["DefaultEditLanguage"] = _defaultEditLanguage;
    if (!_tiffColorDepth.empty()) j["TiffColorDepth"] = _tiffColorDepth;
    if (!_tiffCompression.empty()) j["TiffCompression"] = _tiffCompression;
    if (!_printingPage.empty()) j["PrintingPage"] = _printingPage;
    if (_quality.has_value()) j["Quality"] = _quality.value();
    if (!_imageType.empty()) j["ImageType"] = _imageType;
    if (_onePagePerSheet.has_value()) j["OnePagePerSheet"] = _onePagePerSheet.value();
    if (!_tiffBinarizationMethod.empty()) j["TiffBinarizationMethod"] = _tiffBinarizationMethod;
    return j;
}

void to_json(nlohmann::json& j, const ImageOrPrintOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ImageOrPrintOptions& v) {
    if (j.contains("TextCrossType") && !j["TextCrossType"].is_null()) v.SetTextCrossType(j["TextCrossType"].get<std::string>());
    if (j.contains("GridlineType") && !j["GridlineType"].is_null()) v.SetGridlineType(j["GridlineType"].get<std::string>());
    if (j.contains("OutputBlankPageWhenNothingToPrint") && !j["OutputBlankPageWhenNothingToPrint"].is_null()) v.SetOutputBlankPageWhenNothingToPrint(j["OutputBlankPageWhenNothingToPrint"].get<bool>());
    if (j.contains("CheckWorkbookDefaultFont") && !j["CheckWorkbookDefaultFont"].is_null()) v.SetCheckWorkbookDefaultFont(j["CheckWorkbookDefaultFont"].get<bool>());
    if (j.contains("DefaultFont") && !j["DefaultFont"].is_null()) v.SetDefaultFont(j["DefaultFont"].get<std::string>());
    if (j.contains("IsOptimized") && !j["IsOptimized"].is_null()) v.SetIsOptimized(j["IsOptimized"].get<bool>());
    if (j.contains("PageCount") && !j["PageCount"].is_null()) v.SetPageCount(j["PageCount"].get<int32_t>());
    if (j.contains("PageIndex") && !j["PageIndex"].is_null()) v.SetPageIndex(j["PageIndex"].get<int32_t>());
    if (j.contains("IsFontSubstitutionCharGranularity") && !j["IsFontSubstitutionCharGranularity"].is_null()) v.SetIsFontSubstitutionCharGranularity(j["IsFontSubstitutionCharGranularity"].get<bool>());
    if (j.contains("Transparent") && !j["Transparent"].is_null()) v.SetTransparent(j["Transparent"].get<bool>());
    if (j.contains("OnlyArea") && !j["OnlyArea"].is_null()) v.SetOnlyArea(j["OnlyArea"].get<bool>());
    if (j.contains("SVGFitToViewPort") && !j["SVGFitToViewPort"].is_null()) v.SetSVGFitToViewPort(j["SVGFitToViewPort"].get<bool>());
    if (j.contains("EmbededImageNameInSvg") && !j["EmbededImageNameInSvg"].is_null()) v.SetEmbededImageNameInSvg(j["EmbededImageNameInSvg"].get<std::string>());
    if (j.contains("AllColumnsInOnePagePerSheet") && !j["AllColumnsInOnePagePerSheet"].is_null()) v.SetAllColumnsInOnePagePerSheet(j["AllColumnsInOnePagePerSheet"].get<bool>());
    if (j.contains("PrintWithStatusDialog") && !j["PrintWithStatusDialog"].is_null()) v.SetPrintWithStatusDialog(j["PrintWithStatusDialog"].get<bool>());
    if (j.contains("HorizontalResolution") && !j["HorizontalResolution"].is_null()) v.SetHorizontalResolution(j["HorizontalResolution"].get<int32_t>());
    if (j.contains("VerticalResolution") && !j["VerticalResolution"].is_null()) v.SetVerticalResolution(j["VerticalResolution"].get<int32_t>());
    if (j.contains("DefaultEditLanguage") && !j["DefaultEditLanguage"].is_null()) v.SetDefaultEditLanguage(j["DefaultEditLanguage"].get<std::string>());
    if (j.contains("TiffColorDepth") && !j["TiffColorDepth"].is_null()) v.SetTiffColorDepth(j["TiffColorDepth"].get<std::string>());
    if (j.contains("TiffCompression") && !j["TiffCompression"].is_null()) v.SetTiffCompression(j["TiffCompression"].get<std::string>());
    if (j.contains("PrintingPage") && !j["PrintingPage"].is_null()) v.SetPrintingPage(j["PrintingPage"].get<std::string>());
    if (j.contains("Quality") && !j["Quality"].is_null()) v.SetQuality(j["Quality"].get<int32_t>());
    if (j.contains("ImageType") && !j["ImageType"].is_null()) v.SetImageType(j["ImageType"].get<std::string>());
    if (j.contains("OnePagePerSheet") && !j["OnePagePerSheet"].is_null()) v.SetOnePagePerSheet(j["OnePagePerSheet"].get<bool>());
    if (j.contains("TiffBinarizationMethod") && !j["TiffBinarizationMethod"].is_null()) v.SetTiffBinarizationMethod(j["TiffBinarizationMethod"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
