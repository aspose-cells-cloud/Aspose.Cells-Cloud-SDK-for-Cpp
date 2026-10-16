#include "aspose/cells/cloud/model/RenderingWatermark.h"
#include "aspose/cells/cloud/model/RenderingFont.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RenderingWatermark::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_rotation.has_value()) j["Rotation"] = _rotation.value();
    if (_scaleToPagePercent.has_value()) j["ScaleToPagePercent"] = _scaleToPagePercent.value();
    if (_opacity.has_value()) j["Opacity"] = _opacity.value();
    if (_isBackground.has_value()) j["IsBackground"] = _isBackground.value();
    if (!_text.empty()) j["Text"] = _text;
    if (_font) j["Font"] = *_font;
    if (!_image.empty()) j["Image"] = _image;
    if (!_hAlignment.empty()) j["HAlignment"] = _hAlignment;
    if (!_vAlignment.empty()) j["VAlignment"] = _vAlignment;
    if (_offsetX.has_value()) j["OffsetX"] = _offsetX.value();
    if (_offsetY.has_value()) j["OffsetY"] = _offsetY.value();
    return j;
}

void to_json(nlohmann::json& j, const RenderingWatermark& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RenderingWatermark& v) {
    if (j.contains("Rotation") && !j["Rotation"].is_null()) v.SetRotation(j["Rotation"].get<double>());
    if (j.contains("ScaleToPagePercent") && !j["ScaleToPagePercent"].is_null()) v.SetScaleToPagePercent(j["ScaleToPagePercent"].get<int32_t>());
    if (j.contains("Opacity") && !j["Opacity"].is_null()) v.SetOpacity(j["Opacity"].get<double>());
    if (j.contains("IsBackground") && !j["IsBackground"].is_null()) v.SetIsBackground(j["IsBackground"].get<bool>());
    if (j.contains("Text") && !j["Text"].is_null()) v.SetText(j["Text"].get<std::string>());
    if (j.contains("Font") && !j["Font"].is_null()) v.SetFont(std::make_shared<RenderingFont>(j["Font"].get<RenderingFont>()));
    if (j.contains("Image") && !j["Image"].is_null()) v.SetImage(j["Image"].get<std::vector<uint8_t>>());
    if (j.contains("HAlignment") && !j["HAlignment"].is_null()) v.SetHAlignment(j["HAlignment"].get<std::string>());
    if (j.contains("VAlignment") && !j["VAlignment"].is_null()) v.SetVAlignment(j["VAlignment"].get<std::string>());
    if (j.contains("OffsetX") && !j["OffsetX"].is_null()) v.SetOffsetX(j["OffsetX"].get<double>());
    if (j.contains("OffsetY") && !j["OffsetY"].is_null()) v.SetOffsetY(j["OffsetY"].get<double>());
}

} // namespace Aspose::Cells::Cloud
