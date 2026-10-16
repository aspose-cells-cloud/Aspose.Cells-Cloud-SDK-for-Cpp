#include "aspose/cells/cloud/model/ColorScale.h"
#include "aspose/cells/cloud/model/Color.h"
#include "aspose/cells/cloud/model/ConditionalFormattingValue.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ColorScale::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_maxCfvo) j["MaxCfvo"] = *_maxCfvo;
    if (_maxColor) j["MaxColor"] = *_maxColor;
    if (_midCfvo) j["MidCfvo"] = *_midCfvo;
    if (_midColor) j["MidColor"] = *_midColor;
    if (_minCfvo) j["MinCfvo"] = *_minCfvo;
    if (_minColor) j["MinColor"] = *_minColor;
    return j;
}

void to_json(nlohmann::json& j, const ColorScale& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ColorScale& v) {
    if (j.contains("MaxCfvo") && !j["MaxCfvo"].is_null()) v.SetMaxCfvo(std::make_shared<ConditionalFormattingValue>(j["MaxCfvo"].get<ConditionalFormattingValue>()));
    if (j.contains("MaxColor") && !j["MaxColor"].is_null()) v.SetMaxColor(std::make_shared<Color>(j["MaxColor"].get<Color>()));
    if (j.contains("MidCfvo") && !j["MidCfvo"].is_null()) v.SetMidCfvo(std::make_shared<ConditionalFormattingValue>(j["MidCfvo"].get<ConditionalFormattingValue>()));
    if (j.contains("MidColor") && !j["MidColor"].is_null()) v.SetMidColor(std::make_shared<Color>(j["MidColor"].get<Color>()));
    if (j.contains("MinCfvo") && !j["MinCfvo"].is_null()) v.SetMinCfvo(std::make_shared<ConditionalFormattingValue>(j["MinCfvo"].get<ConditionalFormattingValue>()));
    if (j.contains("MinColor") && !j["MinColor"].is_null()) v.SetMinColor(std::make_shared<Color>(j["MinColor"].get<Color>()));
}

} // namespace Aspose::Cells::Cloud
