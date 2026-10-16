#include "aspose/cells/cloud/model/PicFormatOption.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PicFormatOption::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_type.empty()) j["Type"] = _type;
    if (_scale.has_value()) j["Scale"] = _scale.value();
    if (_left.has_value()) j["Left"] = _left.value();
    if (_right.has_value()) j["Right"] = _right.value();
    if (_top.has_value()) j["Top"] = _top.value();
    if (_bottom.has_value()) j["Bottom"] = _bottom.value();
    return j;
}

void to_json(nlohmann::json& j, const PicFormatOption& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PicFormatOption& v) {
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("Scale") && !j["Scale"].is_null()) v.SetScale(j["Scale"].get<double>());
    if (j.contains("Left") && !j["Left"].is_null()) v.SetLeft(j["Left"].get<double>());
    if (j.contains("Right") && !j["Right"].is_null()) v.SetRight(j["Right"].get<double>());
    if (j.contains("Top") && !j["Top"].is_null()) v.SetTop(j["Top"].get<double>());
    if (j.contains("Bottom") && !j["Bottom"].is_null()) v.SetBottom(j["Bottom"].get<double>());
}

} // namespace Aspose::Cells::Cloud
