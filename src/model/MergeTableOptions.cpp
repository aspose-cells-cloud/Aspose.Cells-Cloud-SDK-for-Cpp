#include "aspose/cells/cloud/model/MergeTableOptions.h"
#include "aspose/cells/cloud/model/CombinationSourceData.h"
#include "aspose/cells/cloud/model/DataOutputLocation.h"

namespace Aspose::Cells::Cloud {

nlohmann::json MergeTableOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_mainTable) j["MainTable"] = *_mainTable;
    if (_secondaryTable) j["SecondaryTable"] = *_secondaryTable;
    if (!_dataMergeType.empty()) j["DataMergeType"] = _dataMergeType;
    if (_overwriteMainTable.has_value()) j["OverwriteMainTable"] = _overwriteMainTable.value();
    if (_syncDataToTargetWorkbook.has_value()) j["SyncDataToTargetWorkbook"] = _syncDataToTargetWorkbook.value();
    if (_mergedDataToPosition) j["MergedDataToPosition"] = *_mergedDataToPosition;
    return j;
}

void to_json(nlohmann::json& j, const MergeTableOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, MergeTableOptions& v) {
    if (j.contains("MainTable") && !j["MainTable"].is_null()) v.SetMainTable(std::make_shared<CombinationSourceData>(j["MainTable"].get<CombinationSourceData>()));
    if (j.contains("SecondaryTable") && !j["SecondaryTable"].is_null()) v.SetSecondaryTable(std::make_shared<CombinationSourceData>(j["SecondaryTable"].get<CombinationSourceData>()));
    if (j.contains("DataMergeType") && !j["DataMergeType"].is_null()) v.SetDataMergeType(j["DataMergeType"].get<std::string>());
    if (j.contains("OverwriteMainTable") && !j["OverwriteMainTable"].is_null()) v.SetOverwriteMainTable(j["OverwriteMainTable"].get<bool>());
    if (j.contains("SyncDataToTargetWorkbook") && !j["SyncDataToTargetWorkbook"].is_null()) v.SetSyncDataToTargetWorkbook(j["SyncDataToTargetWorkbook"].get<bool>());
    if (j.contains("MergedDataToPosition") && !j["MergedDataToPosition"].is_null()) v.SetMergedDataToPosition(std::make_shared<DataOutputLocation>(j["MergedDataToPosition"].get<DataOutputLocation>()));
}

} // namespace Aspose::Cells::Cloud
