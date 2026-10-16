#include "aspose/cells/cloud/model/DiscoverPivotTable.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DiscoverPivotTable::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (!_title.empty()) j["Title"] = _title;
    if (!_dataRange.empty()) j["DataRange"] = _dataRange;
    if (!_pivotFieldRows.empty()) j["PivotFieldRows"] = _pivotFieldRows;
    if (!_pivotFieldColumns.empty()) j["PivotFieldColumns"] = _pivotFieldColumns;
    if (!_pivotFieldData.empty()) j["PivotFieldData"] = _pivotFieldData;
    if (!_thumbnail.empty()) j["Thumbnail"] = _thumbnail;
    return j;
}

void to_json(nlohmann::json& j, const DiscoverPivotTable& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DiscoverPivotTable& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Title") && !j["Title"].is_null()) v.SetTitle(j["Title"].get<std::string>());
    if (j.contains("DataRange") && !j["DataRange"].is_null()) v.SetDataRange(j["DataRange"].get<std::string>());
    if (j.contains("PivotFieldRows") && !j["PivotFieldRows"].is_null()) v.SetPivotFieldRows(j["PivotFieldRows"].get<std::vector<int32_t>>());
    if (j.contains("PivotFieldColumns") && !j["PivotFieldColumns"].is_null()) v.SetPivotFieldColumns(j["PivotFieldColumns"].get<std::vector<int32_t>>());
    if (j.contains("PivotFieldData") && !j["PivotFieldData"].is_null()) v.SetPivotFieldData(j["PivotFieldData"].get<std::vector<int32_t>>());
    if (j.contains("Thumbnail") && !j["Thumbnail"].is_null()) v.SetThumbnail(j["Thumbnail"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
