#include "aspose/cells/cloud/model/NegativeBarFormat.h"
#include "aspose/cells/cloud/model/Color.h"

namespace Aspose::Cells::Cloud {

nlohmann::json NegativeBarFormat::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_borderColor) j["BorderColor"] = *_borderColor;
    if (!_borderColorType.empty()) j["BorderColorType"] = _borderColorType;
    if (_color) j["Color"] = *_color;
    if (!_colorType.empty()) j["ColorType"] = _colorType;
    return j;
}

void to_json(nlohmann::json& j, const NegativeBarFormat& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, NegativeBarFormat& v) {
    if (j.contains("BorderColor") && !j["BorderColor"].is_null()) v.SetBorderColor(std::make_shared<Color>(j["BorderColor"].get<Color>()));
    if (j.contains("BorderColorType") && !j["BorderColorType"].is_null()) v.SetBorderColorType(j["BorderColorType"].get<std::string>());
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<Color>(j["Color"].get<Color>()));
    if (j.contains("ColorType") && !j["ColorType"].is_null()) v.SetColorType(j["ColorType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
