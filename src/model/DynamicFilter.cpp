#include "aspose/cells/cloud/model/DynamicFilter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DynamicFilter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_dynamicFilterType.empty()) j["DynamicFilterType"] = _dynamicFilterType;
    if (!_maxValue.is_null()) j["MaxValue"] = _maxValue;
    if (!_value.is_null()) j["Value"] = _value;
    return j;
}

void to_json(nlohmann::json& j, const DynamicFilter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DynamicFilter& v) {
    if (j.contains("DynamicFilterType") && !j["DynamicFilterType"].is_null()) v.SetDynamicFilterType(j["DynamicFilterType"].get<std::string>());
    if (j.contains("MaxValue")) v.SetMaxValue(j["MaxValue"]);
    if (j.contains("Value")) v.SetValue(j["Value"]);
}

} // namespace Aspose::Cells::Cloud
