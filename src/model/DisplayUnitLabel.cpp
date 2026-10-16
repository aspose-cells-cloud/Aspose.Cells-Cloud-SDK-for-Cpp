#include "aspose/cells/cloud/model/DisplayUnitLabel.h"
#include "aspose/cells/cloud/model/ChartFrame.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DisplayUnitLabel::ToJson() const {
    nlohmann::json j = ChartFrame::ToJson();
    if (!_linkedSource.empty()) j["LinkedSource"] = _linkedSource;
    if (_rotationAngle.has_value()) j["RotationAngle"] = _rotationAngle.value();
    if (!_text.empty()) j["Text"] = _text;
    if (!_textHorizontalAlignment.empty()) j["TextHorizontalAlignment"] = _textHorizontalAlignment;
    if (!_textVerticalAlignment.empty()) j["TextVerticalAlignment"] = _textVerticalAlignment;
    return j;
}

void to_json(nlohmann::json& j, const DisplayUnitLabel& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DisplayUnitLabel& v) {
    from_json(j, static_cast<ChartFrame&>(v));
    if (j.contains("LinkedSource") && !j["LinkedSource"].is_null()) v.SetLinkedSource(j["LinkedSource"].get<std::string>());
    if (j.contains("RotationAngle") && !j["RotationAngle"].is_null()) v.SetRotationAngle(j["RotationAngle"].get<int32_t>());
    if (j.contains("Text") && !j["Text"].is_null()) v.SetText(j["Text"].get<std::string>());
    if (j.contains("TextHorizontalAlignment") && !j["TextHorizontalAlignment"].is_null()) v.SetTextHorizontalAlignment(j["TextHorizontalAlignment"].get<std::string>());
    if (j.contains("TextVerticalAlignment") && !j["TextVerticalAlignment"].is_null()) v.SetTextVerticalAlignment(j["TextVerticalAlignment"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
