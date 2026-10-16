#include "aspose/cells/cloud/model/Walls.h"
#include "aspose/cells/cloud/model/Color.h"
#include "aspose/cells/cloud/model/FillFormat.h"
#include "aspose/cells/cloud/model/Floor.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Walls::ToJson() const {
    nlohmann::json j = Floor::ToJson();
    if (_centerX.has_value()) j["CenterX"] = _centerX.value();
    if (_centerY.has_value()) j["CenterY"] = _centerY.value();
    if (_depth.has_value()) j["Depth"] = _depth.value();
    if (_height.has_value()) j["Height"] = _height.value();
    if (_width.has_value()) j["Width"] = _width.value();
    if (_backgroundColor) j["BackgroundColor"] = *_backgroundColor;
    if (_fillFormat) j["FillFormat"] = *_fillFormat;
    if (_foregroundColor) j["ForegroundColor"] = *_foregroundColor;
    if (!_format.empty()) j["Format"] = _format;
    if (_invertIfNegative.has_value()) j["InvertIfNegative"] = _invertIfNegative.value();
    if (_transparency.has_value()) j["Transparency"] = _transparency.value();
    return j;
}

void to_json(nlohmann::json& j, const Walls& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Walls& v) {
    from_json(j, static_cast<Floor&>(v));
    if (j.contains("CenterX") && !j["CenterX"].is_null()) v.SetCenterX(j["CenterX"].get<int32_t>());
    if (j.contains("CenterY") && !j["CenterY"].is_null()) v.SetCenterY(j["CenterY"].get<int32_t>());
    if (j.contains("Depth") && !j["Depth"].is_null()) v.SetDepth(j["Depth"].get<int32_t>());
    if (j.contains("Height") && !j["Height"].is_null()) v.SetHeight(j["Height"].get<int32_t>());
    if (j.contains("Width") && !j["Width"].is_null()) v.SetWidth(j["Width"].get<int32_t>());
    if (j.contains("BackgroundColor") && !j["BackgroundColor"].is_null()) v.SetBackgroundColor(std::make_shared<Color>(j["BackgroundColor"].get<Color>()));
    if (j.contains("FillFormat") && !j["FillFormat"].is_null()) v.SetFillFormat(std::make_shared<FillFormat>(j["FillFormat"].get<FillFormat>()));
    if (j.contains("ForegroundColor") && !j["ForegroundColor"].is_null()) v.SetForegroundColor(std::make_shared<Color>(j["ForegroundColor"].get<Color>()));
    if (j.contains("Format") && !j["Format"].is_null()) v.SetFormat(j["Format"].get<std::string>());
    if (j.contains("InvertIfNegative") && !j["InvertIfNegative"].is_null()) v.SetInvertIfNegative(j["InvertIfNegative"].get<bool>());
    if (j.contains("Transparency") && !j["Transparency"].is_null()) v.SetTransparency(j["Transparency"].get<double>());
}

} // namespace Aspose::Cells::Cloud
