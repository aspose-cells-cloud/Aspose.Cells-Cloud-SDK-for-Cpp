#include "aspose/cells/cloud/model/ShadowEffect.h"
#include "aspose/cells/cloud/model/CellsColor.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ShadowEffect::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_angle.has_value()) j["Angle"] = _angle.value();
    if (_blur.has_value()) j["Blur"] = _blur.value();
    if (_color) j["Color"] = *_color;
    if (_distance.has_value()) j["Distance"] = _distance.value();
    if (!_presetType.empty()) j["PresetType"] = _presetType;
    if (_size.has_value()) j["Size"] = _size.value();
    if (_transparency.has_value()) j["Transparency"] = _transparency.value();
    return j;
}

void to_json(nlohmann::json& j, const ShadowEffect& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ShadowEffect& v) {
    if (j.contains("Angle") && !j["Angle"].is_null()) v.SetAngle(j["Angle"].get<double>());
    if (j.contains("Blur") && !j["Blur"].is_null()) v.SetBlur(j["Blur"].get<double>());
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<CellsColor>(j["Color"].get<CellsColor>()));
    if (j.contains("Distance") && !j["Distance"].is_null()) v.SetDistance(j["Distance"].get<double>());
    if (j.contains("PresetType") && !j["PresetType"].is_null()) v.SetPresetType(j["PresetType"].get<std::string>());
    if (j.contains("Size") && !j["Size"].is_null()) v.SetSize(j["Size"].get<double>());
    if (j.contains("Transparency") && !j["Transparency"].is_null()) v.SetTransparency(j["Transparency"].get<double>());
}

} // namespace Aspose::Cells::Cloud
