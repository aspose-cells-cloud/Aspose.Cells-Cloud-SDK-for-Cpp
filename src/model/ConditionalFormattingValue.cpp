#include "aspose/cells/cloud/model/ConditionalFormattingValue.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ConditionalFormattingValue::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_isGTE.has_value()) j["IsGTE"] = _isGTE.value();
    if (!_type.empty()) j["Type"] = _type;
    if (!_value.is_null()) j["Value"] = _value;
    return j;
}

void to_json(nlohmann::json& j, const ConditionalFormattingValue& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ConditionalFormattingValue& v) {
    if (j.contains("IsGTE") && !j["IsGTE"].is_null()) v.SetIsGTE(j["IsGTE"].get<bool>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("Value")) v.SetValue(j["Value"]);
}

} // namespace Aspose::Cells::Cloud
