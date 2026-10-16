#include "aspose/cells/cloud/model/CreatePivotTableRequest.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CreatePivotTableRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (!_sourceData.empty()) j["SourceData"] = _sourceData;
    if (!_destCellName.empty()) j["DestCellName"] = _destCellName;
    if (_useSameSource.has_value()) j["UseSameSource"] = _useSameSource.value();
    if (!_pivotFieldRows.empty()) j["PivotFieldRows"] = _pivotFieldRows;
    if (!_pivotFieldColumns.empty()) j["PivotFieldColumns"] = _pivotFieldColumns;
    if (!_pivotFieldData.empty()) j["PivotFieldData"] = _pivotFieldData;
    return j;
}

void to_json(nlohmann::json& j, const CreatePivotTableRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CreatePivotTableRequest& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("SourceData") && !j["SourceData"].is_null()) v.SetSourceData(j["SourceData"].get<std::string>());
    if (j.contains("DestCellName") && !j["DestCellName"].is_null()) v.SetDestCellName(j["DestCellName"].get<std::string>());
    if (j.contains("UseSameSource") && !j["UseSameSource"].is_null()) v.SetUseSameSource(j["UseSameSource"].get<bool>());
    if (j.contains("PivotFieldRows") && !j["PivotFieldRows"].is_null()) v.SetPivotFieldRows(j["PivotFieldRows"].get<std::vector<int32_t>>());
    if (j.contains("PivotFieldColumns") && !j["PivotFieldColumns"].is_null()) v.SetPivotFieldColumns(j["PivotFieldColumns"].get<std::vector<int32_t>>());
    if (j.contains("PivotFieldData") && !j["PivotFieldData"].is_null()) v.SetPivotFieldData(j["PivotFieldData"].get<std::vector<int32_t>>());
}

} // namespace Aspose::Cells::Cloud
