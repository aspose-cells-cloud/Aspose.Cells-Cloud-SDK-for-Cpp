#include "aspose/cells/cloud/model/Line.h"
#include "aspose/cells/cloud/model/Color.h"
#include "aspose/cells/cloud/model/GradientFill.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Line::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_beginArrowLength.empty()) j["BeginArrowLength"] = _beginArrowLength;
    if (!_beginArrowWidth.empty()) j["BeginArrowWidth"] = _beginArrowWidth;
    if (!_beginType.empty()) j["BeginType"] = _beginType;
    if (!_capType.empty()) j["CapType"] = _capType;
    if (_color) j["Color"] = *_color;
    if (!_compoundType.empty()) j["CompoundType"] = _compoundType;
    if (!_dashType.empty()) j["DashType"] = _dashType;
    if (!_endArrowLength.empty()) j["EndArrowLength"] = _endArrowLength;
    if (!_endArrowWidth.empty()) j["EndArrowWidth"] = _endArrowWidth;
    if (!_endType.empty()) j["EndType"] = _endType;
    if (_gradientFill) j["GradientFill"] = *_gradientFill;
    if (_isAuto.has_value()) j["IsAuto"] = _isAuto.value();
    if (_isAutomaticColor.has_value()) j["IsAutomaticColor"] = _isAutomaticColor.value();
    if (_isVisible.has_value()) j["IsVisible"] = _isVisible.value();
    if (!_joinType.empty()) j["JoinType"] = _joinType;
    if (!_style.empty()) j["Style"] = _style;
    if (_transparency.has_value()) j["Transparency"] = _transparency.value();
    if (!_weight.empty()) j["Weight"] = _weight;
    if (_weightPt.has_value()) j["WeightPt"] = _weightPt.value();
    return j;
}

void to_json(nlohmann::json& j, const Line& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Line& v) {
    if (j.contains("BeginArrowLength") && !j["BeginArrowLength"].is_null()) v.SetBeginArrowLength(j["BeginArrowLength"].get<std::string>());
    if (j.contains("BeginArrowWidth") && !j["BeginArrowWidth"].is_null()) v.SetBeginArrowWidth(j["BeginArrowWidth"].get<std::string>());
    if (j.contains("BeginType") && !j["BeginType"].is_null()) v.SetBeginType(j["BeginType"].get<std::string>());
    if (j.contains("CapType") && !j["CapType"].is_null()) v.SetCapType(j["CapType"].get<std::string>());
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<Color>(j["Color"].get<Color>()));
    if (j.contains("CompoundType") && !j["CompoundType"].is_null()) v.SetCompoundType(j["CompoundType"].get<std::string>());
    if (j.contains("DashType") && !j["DashType"].is_null()) v.SetDashType(j["DashType"].get<std::string>());
    if (j.contains("EndArrowLength") && !j["EndArrowLength"].is_null()) v.SetEndArrowLength(j["EndArrowLength"].get<std::string>());
    if (j.contains("EndArrowWidth") && !j["EndArrowWidth"].is_null()) v.SetEndArrowWidth(j["EndArrowWidth"].get<std::string>());
    if (j.contains("EndType") && !j["EndType"].is_null()) v.SetEndType(j["EndType"].get<std::string>());
    if (j.contains("GradientFill") && !j["GradientFill"].is_null()) v.SetGradientFill(std::make_shared<GradientFill>(j["GradientFill"].get<GradientFill>()));
    if (j.contains("IsAuto") && !j["IsAuto"].is_null()) v.SetIsAuto(j["IsAuto"].get<bool>());
    if (j.contains("IsAutomaticColor") && !j["IsAutomaticColor"].is_null()) v.SetIsAutomaticColor(j["IsAutomaticColor"].get<bool>());
    if (j.contains("IsVisible") && !j["IsVisible"].is_null()) v.SetIsVisible(j["IsVisible"].get<bool>());
    if (j.contains("JoinType") && !j["JoinType"].is_null()) v.SetJoinType(j["JoinType"].get<std::string>());
    if (j.contains("Style") && !j["Style"].is_null()) v.SetStyle(j["Style"].get<std::string>());
    if (j.contains("Transparency") && !j["Transparency"].is_null()) v.SetTransparency(j["Transparency"].get<double>());
    if (j.contains("Weight") && !j["Weight"].is_null()) v.SetWeight(j["Weight"].get<std::string>());
    if (j.contains("WeightPt") && !j["WeightPt"].is_null()) v.SetWeightPt(j["WeightPt"].get<double>());
}

} // namespace Aspose::Cells::Cloud
