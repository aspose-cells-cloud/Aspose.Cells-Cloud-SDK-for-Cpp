#include "aspose/cells/cloud/model/SortKey.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SortKey::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_key.has_value()) j["Key"] = _key.value();
    if (!_sortOrder.empty()) j["SortOrder"] = _sortOrder;
    if (!_customList.empty()) j["CustomList"] = _customList;
    if (!_order.empty()) j["Order"] = _order;
    if (_index.has_value()) j["Index"] = _index.value();
    if (!_type.empty()) j["Type"] = _type;
    return j;
}

void to_json(nlohmann::json& j, const SortKey& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SortKey& v) {
    if (j.contains("Key") && !j["Key"].is_null()) v.SetKey(j["Key"].get<int32_t>());
    if (j.contains("SortOrder") && !j["SortOrder"].is_null()) v.SetSortOrder(j["SortOrder"].get<std::string>());
    if (j.contains("CustomList") && !j["CustomList"].is_null()) v.SetCustomList(j["CustomList"].get<std::vector<std::string>>());
    if (j.contains("Order") && !j["Order"].is_null()) v.SetOrder(j["Order"].get<std::string>());
    if (j.contains("Index") && !j["Index"].is_null()) v.SetIndex(j["Index"].get<int32_t>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
