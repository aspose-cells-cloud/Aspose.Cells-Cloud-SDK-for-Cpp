#include "aspose/cells/cloud/model/DataBar.h"
#include "aspose/cells/cloud/model/Color.h"
#include "aspose/cells/cloud/model/ConditionalFormattingValue.h"
#include "aspose/cells/cloud/model/DataBarBorder.h"
#include "aspose/cells/cloud/model/NegativeBarFormat.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataBar::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_axisColor) j["AxisColor"] = *_axisColor;
    if (!_axisPosition.empty()) j["AxisPosition"] = _axisPosition;
    if (_barBorder) j["BarBorder"] = *_barBorder;
    if (!_barFillType.empty()) j["BarFillType"] = _barFillType;
    if (_color) j["Color"] = *_color;
    if (!_direction.empty()) j["Direction"] = _direction;
    if (_maxCfvo) j["MaxCfvo"] = *_maxCfvo;
    if (_maxLength.has_value()) j["MaxLength"] = _maxLength.value();
    if (_minCfvo) j["MinCfvo"] = *_minCfvo;
    if (_minLength.has_value()) j["MinLength"] = _minLength.value();
    if (_negativeBarFormat) j["NegativeBarFormat"] = *_negativeBarFormat;
    if (_showValue.has_value()) j["ShowValue"] = _showValue.value();
    return j;
}

void to_json(nlohmann::json& j, const DataBar& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataBar& v) {
    if (j.contains("AxisColor") && !j["AxisColor"].is_null()) v.SetAxisColor(std::make_shared<Color>(j["AxisColor"].get<Color>()));
    if (j.contains("AxisPosition") && !j["AxisPosition"].is_null()) v.SetAxisPosition(j["AxisPosition"].get<std::string>());
    if (j.contains("BarBorder") && !j["BarBorder"].is_null()) v.SetBarBorder(std::make_shared<DataBarBorder>(j["BarBorder"].get<DataBarBorder>()));
    if (j.contains("BarFillType") && !j["BarFillType"].is_null()) v.SetBarFillType(j["BarFillType"].get<std::string>());
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<Color>(j["Color"].get<Color>()));
    if (j.contains("Direction") && !j["Direction"].is_null()) v.SetDirection(j["Direction"].get<std::string>());
    if (j.contains("MaxCfvo") && !j["MaxCfvo"].is_null()) v.SetMaxCfvo(std::make_shared<ConditionalFormattingValue>(j["MaxCfvo"].get<ConditionalFormattingValue>()));
    if (j.contains("MaxLength") && !j["MaxLength"].is_null()) v.SetMaxLength(j["MaxLength"].get<int32_t>());
    if (j.contains("MinCfvo") && !j["MinCfvo"].is_null()) v.SetMinCfvo(std::make_shared<ConditionalFormattingValue>(j["MinCfvo"].get<ConditionalFormattingValue>()));
    if (j.contains("MinLength") && !j["MinLength"].is_null()) v.SetMinLength(j["MinLength"].get<int32_t>());
    if (j.contains("NegativeBarFormat") && !j["NegativeBarFormat"].is_null()) v.SetNegativeBarFormat(std::make_shared<NegativeBarFormat>(j["NegativeBarFormat"].get<NegativeBarFormat>()));
    if (j.contains("ShowValue") && !j["ShowValue"].is_null()) v.SetShowValue(j["ShowValue"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
