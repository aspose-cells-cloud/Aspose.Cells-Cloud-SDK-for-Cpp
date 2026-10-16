#include "aspose/cells/cloud/model/SvgSaveOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SvgSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (_sheetIndex.has_value()) j["SheetIndex"] = _sheetIndex.value();
    if (!_chartImageType.empty()) j["ChartImageType"] = _chartImageType;
    if (!_embededImageNameInSvg.empty()) j["EmbededImageNameInSvg"] = _embededImageNameInSvg;
    if (_horizontalResolution.has_value()) j["HorizontalResolution"] = _horizontalResolution.value();
    if (!_imageFormat.empty()) j["ImageFormat"] = _imageFormat;
    if (_isCellAutoFit.has_value()) j["IsCellAutoFit"] = _isCellAutoFit.value();
    if (_onePagePerSheet.has_value()) j["OnePagePerSheet"] = _onePagePerSheet.value();
    if (_onlyArea.has_value()) j["OnlyArea"] = _onlyArea.value();
    if (!_printingPage.empty()) j["PrintingPage"] = _printingPage;
    if (_printWithStatusDialog.has_value()) j["PrintWithStatusDialog"] = _printWithStatusDialog.value();
    if (_quality.has_value()) j["Quality"] = _quality.value();
    if (!_tiffCompression.empty()) j["TiffCompression"] = _tiffCompression;
    if (_verticalResolution.has_value()) j["VerticalResolution"] = _verticalResolution.value();
    return j;
}

void to_json(nlohmann::json& j, const SvgSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SvgSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("SheetIndex") && !j["SheetIndex"].is_null()) v.SetSheetIndex(j["SheetIndex"].get<int32_t>());
    if (j.contains("ChartImageType") && !j["ChartImageType"].is_null()) v.SetChartImageType(j["ChartImageType"].get<std::string>());
    if (j.contains("EmbededImageNameInSvg") && !j["EmbededImageNameInSvg"].is_null()) v.SetEmbededImageNameInSvg(j["EmbededImageNameInSvg"].get<std::string>());
    if (j.contains("HorizontalResolution") && !j["HorizontalResolution"].is_null()) v.SetHorizontalResolution(j["HorizontalResolution"].get<int32_t>());
    if (j.contains("ImageFormat") && !j["ImageFormat"].is_null()) v.SetImageFormat(j["ImageFormat"].get<std::string>());
    if (j.contains("IsCellAutoFit") && !j["IsCellAutoFit"].is_null()) v.SetIsCellAutoFit(j["IsCellAutoFit"].get<bool>());
    if (j.contains("OnePagePerSheet") && !j["OnePagePerSheet"].is_null()) v.SetOnePagePerSheet(j["OnePagePerSheet"].get<bool>());
    if (j.contains("OnlyArea") && !j["OnlyArea"].is_null()) v.SetOnlyArea(j["OnlyArea"].get<bool>());
    if (j.contains("PrintingPage") && !j["PrintingPage"].is_null()) v.SetPrintingPage(j["PrintingPage"].get<std::string>());
    if (j.contains("PrintWithStatusDialog") && !j["PrintWithStatusDialog"].is_null()) v.SetPrintWithStatusDialog(j["PrintWithStatusDialog"].get<bool>());
    if (j.contains("Quality") && !j["Quality"].is_null()) v.SetQuality(j["Quality"].get<int32_t>());
    if (j.contains("TiffCompression") && !j["TiffCompression"].is_null()) v.SetTiffCompression(j["TiffCompression"].get<std::string>());
    if (j.contains("VerticalResolution") && !j["VerticalResolution"].is_null()) v.SetVerticalResolution(j["VerticalResolution"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
