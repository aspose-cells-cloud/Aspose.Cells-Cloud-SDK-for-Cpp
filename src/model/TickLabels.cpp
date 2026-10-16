#include "aspose/cells/cloud/model/TickLabels.h"
#include "aspose/cells/cloud/model/Font.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TickLabels::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_autoScaleFont.has_value()) j["AutoScaleFont"] = _autoScaleFont.value();
    if (!_backgroundMode.empty()) j["BackgroundMode"] = _backgroundMode;
    if (_font) j["Font"] = *_font;
    if (_number.has_value()) j["Number"] = _number.value();
    if (!_numberFormat.empty()) j["NumberFormat"] = _numberFormat;
    if (_numberFormatLinked.has_value()) j["NumberFormatLinked"] = _numberFormatLinked.value();
    if (_offset.has_value()) j["Offset"] = _offset.value();
    if (_rotationAngle.has_value()) j["RotationAngle"] = _rotationAngle.value();
    if (!_textDirection.empty()) j["TextDirection"] = _textDirection;
    if (!_readingOrder.empty()) j["ReadingOrder"] = _readingOrder;
    if (!_directionType.empty()) j["DirectionType"] = _directionType;
    return j;
}

void to_json(nlohmann::json& j, const TickLabels& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TickLabels& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("AutoScaleFont") && !j["AutoScaleFont"].is_null()) v.SetAutoScaleFont(j["AutoScaleFont"].get<bool>());
    if (j.contains("BackgroundMode") && !j["BackgroundMode"].is_null()) v.SetBackgroundMode(j["BackgroundMode"].get<std::string>());
    if (j.contains("Font") && !j["Font"].is_null()) v.SetFont(std::make_shared<Font>(j["Font"].get<Font>()));
    if (j.contains("Number") && !j["Number"].is_null()) v.SetNumber(j["Number"].get<int32_t>());
    if (j.contains("NumberFormat") && !j["NumberFormat"].is_null()) v.SetNumberFormat(j["NumberFormat"].get<std::string>());
    if (j.contains("NumberFormatLinked") && !j["NumberFormatLinked"].is_null()) v.SetNumberFormatLinked(j["NumberFormatLinked"].get<bool>());
    if (j.contains("Offset") && !j["Offset"].is_null()) v.SetOffset(j["Offset"].get<int32_t>());
    if (j.contains("RotationAngle") && !j["RotationAngle"].is_null()) v.SetRotationAngle(j["RotationAngle"].get<int32_t>());
    if (j.contains("TextDirection") && !j["TextDirection"].is_null()) v.SetTextDirection(j["TextDirection"].get<std::string>());
    if (j.contains("ReadingOrder") && !j["ReadingOrder"].is_null()) v.SetReadingOrder(j["ReadingOrder"].get<std::string>());
    if (j.contains("DirectionType") && !j["DirectionType"].is_null()) v.SetDirectionType(j["DirectionType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
