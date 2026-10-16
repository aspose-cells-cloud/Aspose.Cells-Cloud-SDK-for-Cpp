#include "aspose/cells/cloud/model/DataLabels.h"
#include "aspose/cells/cloud/model/ChartFrame.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataLabels::ToJson() const {
    nlohmann::json j = ChartFrame::ToJson();
    if (_isAutoText.has_value()) j["IsAutoText"] = _isAutoText.value();
    if (_isDeleted.has_value()) j["IsDeleted"] = _isDeleted.value();
    if (!_linkedSource.empty()) j["LinkedSource"] = _linkedSource;
    if (_number.has_value()) j["Number"] = _number.value();
    if (!_numberFormat.empty()) j["NumberFormat"] = _numberFormat;
    if (_numberFormatLinked.has_value()) j["NumberFormatLinked"] = _numberFormatLinked.value();
    if (!_position.empty()) j["Position"] = _position;
    if (_rotationAngle.has_value()) j["RotationAngle"] = _rotationAngle.value();
    if (!_separator.empty()) j["Separator"] = _separator;
    if (_showBubbleSize.has_value()) j["ShowBubbleSize"] = _showBubbleSize.value();
    if (_showCategoryName.has_value()) j["ShowCategoryName"] = _showCategoryName.value();
    if (_showLegendKey.has_value()) j["ShowLegendKey"] = _showLegendKey.value();
    if (_showPercentage.has_value()) j["ShowPercentage"] = _showPercentage.value();
    if (_showSeriesName.has_value()) j["ShowSeriesName"] = _showSeriesName.value();
    if (_showValue.has_value()) j["ShowValue"] = _showValue.value();
    if (!_text.empty()) j["Text"] = _text;
    if (!_textDirection.empty()) j["TextDirection"] = _textDirection;
    if (!_textHorizontalAlignment.empty()) j["TextHorizontalAlignment"] = _textHorizontalAlignment;
    if (!_textVerticalAlignment.empty()) j["TextVerticalAlignment"] = _textVerticalAlignment;
    return j;
}

void to_json(nlohmann::json& j, const DataLabels& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataLabels& v) {
    from_json(j, static_cast<ChartFrame&>(v));
    if (j.contains("IsAutoText") && !j["IsAutoText"].is_null()) v.SetIsAutoText(j["IsAutoText"].get<bool>());
    if (j.contains("IsDeleted") && !j["IsDeleted"].is_null()) v.SetIsDeleted(j["IsDeleted"].get<bool>());
    if (j.contains("LinkedSource") && !j["LinkedSource"].is_null()) v.SetLinkedSource(j["LinkedSource"].get<std::string>());
    if (j.contains("Number") && !j["Number"].is_null()) v.SetNumber(j["Number"].get<int32_t>());
    if (j.contains("NumberFormat") && !j["NumberFormat"].is_null()) v.SetNumberFormat(j["NumberFormat"].get<std::string>());
    if (j.contains("NumberFormatLinked") && !j["NumberFormatLinked"].is_null()) v.SetNumberFormatLinked(j["NumberFormatLinked"].get<bool>());
    if (j.contains("Position") && !j["Position"].is_null()) v.SetPosition(j["Position"].get<std::string>());
    if (j.contains("RotationAngle") && !j["RotationAngle"].is_null()) v.SetRotationAngle(j["RotationAngle"].get<int32_t>());
    if (j.contains("Separator") && !j["Separator"].is_null()) v.SetSeparator(j["Separator"].get<std::string>());
    if (j.contains("ShowBubbleSize") && !j["ShowBubbleSize"].is_null()) v.SetShowBubbleSize(j["ShowBubbleSize"].get<bool>());
    if (j.contains("ShowCategoryName") && !j["ShowCategoryName"].is_null()) v.SetShowCategoryName(j["ShowCategoryName"].get<bool>());
    if (j.contains("ShowLegendKey") && !j["ShowLegendKey"].is_null()) v.SetShowLegendKey(j["ShowLegendKey"].get<bool>());
    if (j.contains("ShowPercentage") && !j["ShowPercentage"].is_null()) v.SetShowPercentage(j["ShowPercentage"].get<bool>());
    if (j.contains("ShowSeriesName") && !j["ShowSeriesName"].is_null()) v.SetShowSeriesName(j["ShowSeriesName"].get<bool>());
    if (j.contains("ShowValue") && !j["ShowValue"].is_null()) v.SetShowValue(j["ShowValue"].get<bool>());
    if (j.contains("Text") && !j["Text"].is_null()) v.SetText(j["Text"].get<std::string>());
    if (j.contains("TextDirection") && !j["TextDirection"].is_null()) v.SetTextDirection(j["TextDirection"].get<std::string>());
    if (j.contains("TextHorizontalAlignment") && !j["TextHorizontalAlignment"].is_null()) v.SetTextHorizontalAlignment(j["TextHorizontalAlignment"].get<std::string>());
    if (j.contains("TextVerticalAlignment") && !j["TextVerticalAlignment"].is_null()) v.SetTextVerticalAlignment(j["TextVerticalAlignment"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
