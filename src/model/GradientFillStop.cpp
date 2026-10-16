#include "aspose/cells/cloud/model/GradientFillStop.h"
#include "aspose/cells/cloud/model/Color.h"

namespace Aspose::Cells::Cloud {

nlohmann::json GradientFillStop::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_color) j["Color"] = *_color;
    if (_position.has_value()) j["Position"] = _position.value();
    if (_transparency.has_value()) j["Transparency"] = _transparency.value();
    return j;
}

void to_json(nlohmann::json& j, const GradientFillStop& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, GradientFillStop& v) {
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<Color>(j["Color"].get<Color>()));
    if (j.contains("Position") && !j["Position"].is_null()) v.SetPosition(j["Position"].get<double>());
    if (j.contains("Transparency") && !j["Transparency"].is_null()) v.SetTransparency(j["Transparency"].get<double>());
}

} // namespace Aspose::Cells::Cloud
