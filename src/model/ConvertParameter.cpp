#include "aspose/cells/cloud/model/ConvertParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ConvertParameter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (!_value.empty()) j["Value"] = _value;
    return j;
}

void to_json(nlohmann::json& j, const ConvertParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ConvertParameter& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Value") && !j["Value"].is_null()) v.SetValue(j["Value"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
