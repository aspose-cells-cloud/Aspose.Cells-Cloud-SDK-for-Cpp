#include "aspose/cells/cloud/model/ThemeColor.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ThemeColor::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_colorType.empty()) j["ColorType"] = _colorType;
    if (_tint.has_value()) j["Tint"] = _tint.value();
    return j;
}

void to_json(nlohmann::json& j, const ThemeColor& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ThemeColor& v) {
    if (j.contains("ColorType") && !j["ColorType"].is_null()) v.SetColorType(j["ColorType"].get<std::string>());
    if (j.contains("Tint") && !j["Tint"].is_null()) v.SetTint(j["Tint"].get<double>());
}

} // namespace Aspose::Cells::Cloud
