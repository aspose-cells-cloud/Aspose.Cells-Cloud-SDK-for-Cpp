#include "aspose/cells/cloud/model/CellsColor.h"
#include "aspose/cells/cloud/model/Color.h"
#include "aspose/cells/cloud/model/ThemeColor.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsColor::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_color) j["Color"] = *_color;
    if (_colorIndex.has_value()) j["ColorIndex"] = _colorIndex.value();
    if (_isShapeColor.has_value()) j["IsShapeColor"] = _isShapeColor.value();
    if (_tint.has_value()) j["tint"] = _tint.value();
    if (_argb.has_value()) j["Argb"] = _argb.value();
    if (_themeColor) j["ThemeColor"] = *_themeColor;
    if (!_type.empty()) j["Type"] = _type;
    if (_transparency.has_value()) j["Transparency"] = _transparency.value();
    return j;
}

void to_json(nlohmann::json& j, const CellsColor& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsColor& v) {
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<Color>(j["Color"].get<Color>()));
    if (j.contains("ColorIndex") && !j["ColorIndex"].is_null()) v.SetColorIndex(j["ColorIndex"].get<int32_t>());
    if (j.contains("IsShapeColor") && !j["IsShapeColor"].is_null()) v.SetIsShapeColor(j["IsShapeColor"].get<bool>());
    if (j.contains("tint") && !j["tint"].is_null()) v.SetTint(j["tint"].get<double>());
    if (j.contains("Argb") && !j["Argb"].is_null()) v.SetArgb(j["Argb"].get<int32_t>());
    if (j.contains("ThemeColor") && !j["ThemeColor"].is_null()) v.SetThemeColor(std::make_shared<ThemeColor>(j["ThemeColor"].get<ThemeColor>()));
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("Transparency") && !j["Transparency"].is_null()) v.SetTransparency(j["Transparency"].get<double>());
}

} // namespace Aspose::Cells::Cloud
