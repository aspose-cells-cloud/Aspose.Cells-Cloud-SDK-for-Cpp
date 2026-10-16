#include "aspose/cells/cloud/model/Border.h"
#include "aspose/cells/cloud/model/Color.h"
#include "aspose/cells/cloud/model/ThemeColor.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Border::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_lineStyle.empty()) j["LineStyle"] = _lineStyle;
    if (_color) j["Color"] = *_color;
    if (!_borderType.empty()) j["BorderType"] = _borderType;
    if (_themeColor) j["ThemeColor"] = *_themeColor;
    if (_argbColor.has_value()) j["ArgbColor"] = _argbColor.value();
    return j;
}

void to_json(nlohmann::json& j, const Border& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Border& v) {
    if (j.contains("LineStyle") && !j["LineStyle"].is_null()) v.SetLineStyle(j["LineStyle"].get<std::string>());
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<Color>(j["Color"].get<Color>()));
    if (j.contains("BorderType") && !j["BorderType"].is_null()) v.SetBorderType(j["BorderType"].get<std::string>());
    if (j.contains("ThemeColor") && !j["ThemeColor"].is_null()) v.SetThemeColor(std::make_shared<ThemeColor>(j["ThemeColor"].get<ThemeColor>()));
    if (j.contains("ArgbColor") && !j["ArgbColor"].is_null()) v.SetArgbColor(j["ArgbColor"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
