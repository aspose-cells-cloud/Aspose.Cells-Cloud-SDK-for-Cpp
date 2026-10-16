#include "aspose/cells/cloud/model/LineFormat.h"
#include "aspose/cells/cloud/model/FillFormat.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LineFormat::ToJson() const {
    nlohmann::json j = FillFormat::ToJson();
    if (!_beginArrowheadLength.empty()) j["BeginArrowheadLength"] = _beginArrowheadLength;
    if (!_beginArrowheadStyle.empty()) j["BeginArrowheadStyle"] = _beginArrowheadStyle;
    if (!_beginArrowheadWidth.empty()) j["BeginArrowheadWidth"] = _beginArrowheadWidth;
    if (!_capType.empty()) j["CapType"] = _capType;
    if (!_compoundType.empty()) j["CompoundType"] = _compoundType;
    if (!_dashStyle.empty()) j["DashStyle"] = _dashStyle;
    if (!_endArrowheadLength.empty()) j["EndArrowheadLength"] = _endArrowheadLength;
    if (!_endArrowheadStyle.empty()) j["EndArrowheadStyle"] = _endArrowheadStyle;
    if (!_endArrowheadWidth.empty()) j["EndArrowheadWidth"] = _endArrowheadWidth;
    if (!_joinType.empty()) j["JoinType"] = _joinType;
    if (_weight.has_value()) j["Weight"] = _weight.value();
    return j;
}

void to_json(nlohmann::json& j, const LineFormat& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LineFormat& v) {
    from_json(j, static_cast<FillFormat&>(v));
    if (j.contains("BeginArrowheadLength") && !j["BeginArrowheadLength"].is_null()) v.SetBeginArrowheadLength(j["BeginArrowheadLength"].get<std::string>());
    if (j.contains("BeginArrowheadStyle") && !j["BeginArrowheadStyle"].is_null()) v.SetBeginArrowheadStyle(j["BeginArrowheadStyle"].get<std::string>());
    if (j.contains("BeginArrowheadWidth") && !j["BeginArrowheadWidth"].is_null()) v.SetBeginArrowheadWidth(j["BeginArrowheadWidth"].get<std::string>());
    if (j.contains("CapType") && !j["CapType"].is_null()) v.SetCapType(j["CapType"].get<std::string>());
    if (j.contains("CompoundType") && !j["CompoundType"].is_null()) v.SetCompoundType(j["CompoundType"].get<std::string>());
    if (j.contains("DashStyle") && !j["DashStyle"].is_null()) v.SetDashStyle(j["DashStyle"].get<std::string>());
    if (j.contains("EndArrowheadLength") && !j["EndArrowheadLength"].is_null()) v.SetEndArrowheadLength(j["EndArrowheadLength"].get<std::string>());
    if (j.contains("EndArrowheadStyle") && !j["EndArrowheadStyle"].is_null()) v.SetEndArrowheadStyle(j["EndArrowheadStyle"].get<std::string>());
    if (j.contains("EndArrowheadWidth") && !j["EndArrowheadWidth"].is_null()) v.SetEndArrowheadWidth(j["EndArrowheadWidth"].get<std::string>());
    if (j.contains("JoinType") && !j["JoinType"].is_null()) v.SetJoinType(j["JoinType"].get<std::string>());
    if (j.contains("Weight") && !j["Weight"].is_null()) v.SetWeight(j["Weight"].get<double>());
}

} // namespace Aspose::Cells::Cloud
