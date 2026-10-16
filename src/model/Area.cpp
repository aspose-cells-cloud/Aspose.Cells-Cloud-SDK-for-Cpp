#include "aspose/cells/cloud/model/Area.h"
#include "aspose/cells/cloud/model/Color.h"
#include "aspose/cells/cloud/model/FillFormat.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Area::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_backgroundColor) j["BackgroundColor"] = *_backgroundColor;
    if (_fillFormat) j["FillFormat"] = *_fillFormat;
    if (_foregroundColor) j["ForegroundColor"] = *_foregroundColor;
    if (!_format.empty()) j["Format"] = _format;
    if (_invertIfNegative.has_value()) j["InvertIfNegative"] = _invertIfNegative.value();
    if (_transparency.has_value()) j["Transparency"] = _transparency.value();
    return j;
}

void to_json(nlohmann::json& j, const Area& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Area& v) {
    if (j.contains("BackgroundColor") && !j["BackgroundColor"].is_null()) v.SetBackgroundColor(std::make_shared<Color>(j["BackgroundColor"].get<Color>()));
    if (j.contains("FillFormat") && !j["FillFormat"].is_null()) v.SetFillFormat(std::make_shared<FillFormat>(j["FillFormat"].get<FillFormat>()));
    if (j.contains("ForegroundColor") && !j["ForegroundColor"].is_null()) v.SetForegroundColor(std::make_shared<Color>(j["ForegroundColor"].get<Color>()));
    if (j.contains("Format") && !j["Format"].is_null()) v.SetFormat(j["Format"].get<std::string>());
    if (j.contains("InvertIfNegative") && !j["InvertIfNegative"].is_null()) v.SetInvertIfNegative(j["InvertIfNegative"].get<bool>());
    if (j.contains("Transparency") && !j["Transparency"].is_null()) v.SetTransparency(j["Transparency"].get<double>());
}

} // namespace Aspose::Cells::Cloud
