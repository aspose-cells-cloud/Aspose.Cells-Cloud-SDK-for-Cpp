#include "aspose/cells/cloud/model/SingleValue.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SingleValue::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_value.empty()) j["Value"] = _value;
    if (!_valueType.is_null()) j["ValueType"] = _valueType;
    return j;
}

void to_json(nlohmann::json& j, const SingleValue& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SingleValue& v) {
    if (j.contains("Value") && !j["Value"].is_null()) v.SetValue(j["Value"].get<std::string>());
    if (j.contains("ValueType")) v.SetValueType(j["ValueType"]);
}

} // namespace Aspose::Cells::Cloud
