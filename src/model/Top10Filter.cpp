#include "aspose/cells/cloud/model/Top10Filter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Top10Filter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_fieldIndex.has_value()) j["FieldIndex"] = _fieldIndex.value();
    if (!_criteria.empty()) j["Criteria"] = _criteria;
    if (_isPercent.has_value()) j["IsPercent"] = _isPercent.value();
    if (_isTop.has_value()) j["IsTop"] = _isTop.value();
    if (_items.has_value()) j["Items"] = _items.value();
    return j;
}

void to_json(nlohmann::json& j, const Top10Filter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Top10Filter& v) {
    if (j.contains("FieldIndex") && !j["FieldIndex"].is_null()) v.SetFieldIndex(j["FieldIndex"].get<int32_t>());
    if (j.contains("Criteria") && !j["Criteria"].is_null()) v.SetCriteria(j["Criteria"].get<std::string>());
    if (j.contains("IsPercent") && !j["IsPercent"].is_null()) v.SetIsPercent(j["IsPercent"].get<bool>());
    if (j.contains("IsTop") && !j["IsTop"].is_null()) v.SetIsTop(j["IsTop"].get<bool>());
    if (j.contains("Items") && !j["Items"].is_null()) v.SetItems(j["Items"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
