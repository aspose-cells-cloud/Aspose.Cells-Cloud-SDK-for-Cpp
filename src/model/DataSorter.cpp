#include "aspose/cells/cloud/model/DataSorter.h"
#include "aspose/cells/cloud/model/DataSorterKey.h"
#include "aspose/cells/cloud/model/SortKey.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataSorter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_caseSensitive.has_value()) j["CaseSensitive"] = _caseSensitive.value();
    if (_hasHeaders.has_value()) j["HasHeaders"] = _hasHeaders.value();
    if (!_keyList.empty()) j["KeyList"] = _keyList;
    if (_sortLeftToRight.has_value()) j["SortLeftToRight"] = _sortLeftToRight.value();
    if (_sortAsNumber.has_value()) j["SortAsNumber"] = _sortAsNumber.value();
    if (!_keys.empty()) j["Keys"] = _keys;
    return j;
}

void to_json(nlohmann::json& j, const DataSorter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataSorter& v) {
    if (j.contains("CaseSensitive") && !j["CaseSensitive"].is_null()) v.SetCaseSensitive(j["CaseSensitive"].get<bool>());
    if (j.contains("HasHeaders") && !j["HasHeaders"].is_null()) v.SetHasHeaders(j["HasHeaders"].get<bool>());
    if (j.contains("KeyList") && !j["KeyList"].is_null()) v.SetKeyList(j["KeyList"].get<std::vector<SortKey>>());
    if (j.contains("SortLeftToRight") && !j["SortLeftToRight"].is_null()) v.SetSortLeftToRight(j["SortLeftToRight"].get<bool>());
    if (j.contains("SortAsNumber") && !j["SortAsNumber"].is_null()) v.SetSortAsNumber(j["SortAsNumber"].get<bool>());
    if (j.contains("Keys") && !j["Keys"].is_null()) v.SetKeys(j["Keys"].get<std::vector<DataSorterKey>>());
}

} // namespace Aspose::Cells::Cloud
