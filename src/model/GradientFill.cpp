#include "aspose/cells/cloud/model/GradientFill.h"
#include "aspose/cells/cloud/model/GradientFillStop.h"

namespace Aspose::Cells::Cloud {

nlohmann::json GradientFill::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_fillType.empty()) j["FillType"] = _fillType;
    if (!_directionType.empty()) j["DirectionType"] = _directionType;
    if (_angle.has_value()) j["Angle"] = _angle.value();
    if (!_gradientStops.empty()) j["GradientStops"] = _gradientStops;
    return j;
}

void to_json(nlohmann::json& j, const GradientFill& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, GradientFill& v) {
    if (j.contains("FillType") && !j["FillType"].is_null()) v.SetFillType(j["FillType"].get<std::string>());
    if (j.contains("DirectionType") && !j["DirectionType"].is_null()) v.SetDirectionType(j["DirectionType"].get<std::string>());
    if (j.contains("Angle") && !j["Angle"].is_null()) v.SetAngle(j["Angle"].get<double>());
    if (j.contains("GradientStops") && !j["GradientStops"].is_null()) v.SetGradientStops(j["GradientStops"].get<std::vector<GradientFillStop>>());
}

} // namespace Aspose::Cells::Cloud
