#include "aspose/cells/cloud/model/PivotItem.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotItem::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_index.has_value()) j["Index"] = _index.value();
    if (_isHidden.has_value()) j["IsHidden"] = _isHidden.value();
    if (!_name.empty()) j["Name"] = _name;
    if (!_value.empty()) j["Value"] = _value;
    return j;
}

void to_json(nlohmann::json& j, const PivotItem& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotItem& v) {
    if (j.contains("Index") && !j["Index"].is_null()) v.SetIndex(j["Index"].get<int32_t>());
    if (j.contains("IsHidden") && !j["IsHidden"].is_null()) v.SetIsHidden(j["IsHidden"].get<bool>());
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Value") && !j["Value"].is_null()) v.SetValue(j["Value"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
