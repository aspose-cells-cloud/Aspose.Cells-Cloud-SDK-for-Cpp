#include "aspose/cells/cloud/model/DataFillValue.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataFillValue::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_defaultBoolean.has_value()) j["DefaultBoolean"] = _defaultBoolean.value();
    if (!_defaultString.empty()) j["DefaultString"] = _defaultString;
    if (_defaultNumber.has_value()) j["DefaultNumber"] = _defaultNumber.value();
    if (_defaultDouble.has_value()) j["DefaultDouble"] = _defaultDouble.value();
    if (!_defaultDate.empty()) j["DefaultDate"] = _defaultDate;
    return j;
}

void to_json(nlohmann::json& j, const DataFillValue& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataFillValue& v) {
    if (j.contains("DefaultBoolean") && !j["DefaultBoolean"].is_null()) v.SetDefaultBoolean(j["DefaultBoolean"].get<bool>());
    if (j.contains("DefaultString") && !j["DefaultString"].is_null()) v.SetDefaultString(j["DefaultString"].get<std::string>());
    if (j.contains("DefaultNumber") && !j["DefaultNumber"].is_null()) v.SetDefaultNumber(j["DefaultNumber"].get<int32_t>());
    if (j.contains("DefaultDouble") && !j["DefaultDouble"].is_null()) v.SetDefaultDouble(j["DefaultDouble"].get<double>());
    if (j.contains("DefaultDate") && !j["DefaultDate"].is_null()) v.SetDefaultDate(j["DefaultDate"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
