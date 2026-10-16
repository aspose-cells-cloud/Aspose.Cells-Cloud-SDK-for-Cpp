#include "aspose/cells/cloud/model/TilePicOption.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TilePicOption::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_offsetX.has_value()) j["OffsetX"] = _offsetX.value();
    if (_offsetY.has_value()) j["OffsetY"] = _offsetY.value();
    if (_scaleX.has_value()) j["ScaleX"] = _scaleX.value();
    if (_scaleY.has_value()) j["ScaleY"] = _scaleY.value();
    if (!_alignmentType.empty()) j["AlignmentType"] = _alignmentType;
    if (!_mirrorType.empty()) j["MirrorType"] = _mirrorType;
    return j;
}

void to_json(nlohmann::json& j, const TilePicOption& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TilePicOption& v) {
    if (j.contains("OffsetX") && !j["OffsetX"].is_null()) v.SetOffsetX(j["OffsetX"].get<double>());
    if (j.contains("OffsetY") && !j["OffsetY"].is_null()) v.SetOffsetY(j["OffsetY"].get<double>());
    if (j.contains("ScaleX") && !j["ScaleX"].is_null()) v.SetScaleX(j["ScaleX"].get<double>());
    if (j.contains("ScaleY") && !j["ScaleY"].is_null()) v.SetScaleY(j["ScaleY"].get<double>());
    if (j.contains("AlignmentType") && !j["AlignmentType"].is_null()) v.SetAlignmentType(j["AlignmentType"].get<std::string>());
    if (j.contains("MirrorType") && !j["MirrorType"].is_null()) v.SetMirrorType(j["MirrorType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
