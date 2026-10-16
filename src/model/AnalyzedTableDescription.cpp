#include "aspose/cells/cloud/model/AnalyzedTableDescription.h"
#include "aspose/cells/cloud/model/AnalyzedColumnDescription.h"
#include "aspose/cells/cloud/model/DiscoverChart.h"
#include "aspose/cells/cloud/model/DiscoverPivotTable.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AnalyzedTableDescription::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (!_sheetName.empty()) j["SheetName"] = _sheetName;
    if (!_columns.empty()) j["Columns"] = _columns;
    if (!_dateColumns.empty()) j["DateColumns"] = _dateColumns;
    if (!_numberColumns.empty()) j["NumberColumns"] = _numberColumns;
    if (!_textColumns.empty()) j["TextColumns"] = _textColumns;
    if (!_exceptionColumns.empty()) j["ExceptionColumns"] = _exceptionColumns;
    if (_hasTableHeaderRow.has_value()) j["HasTableHeaderRow"] = _hasTableHeaderRow.value();
    if (_hasTableTotalRow.has_value()) j["HasTableTotalRow"] = _hasTableTotalRow.value();
    if (_startDataColumnIndex.has_value()) j["StartDataColumnIndex"] = _startDataColumnIndex.value();
    if (_endDataColumnIndex.has_value()) j["EndDataColumnIndex"] = _endDataColumnIndex.value();
    if (_startDataRowIndex.has_value()) j["StartDataRowIndex"] = _startDataRowIndex.value();
    if (_endDataRowIndex.has_value()) j["EndDataRowIndex"] = _endDataRowIndex.value();
    if (!_thumbnail.empty()) j["Thumbnail"] = _thumbnail;
    if (!_discoverCharts.empty()) j["DiscoverCharts"] = _discoverCharts;
    if (!_discoverPivotTables.empty()) j["DiscoverPivotTables"] = _discoverPivotTables;
    return j;
}

void to_json(nlohmann::json& j, const AnalyzedTableDescription& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AnalyzedTableDescription& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("SheetName") && !j["SheetName"].is_null()) v.SetSheetName(j["SheetName"].get<std::string>());
    if (j.contains("Columns") && !j["Columns"].is_null()) v.SetColumns(j["Columns"].get<std::vector<AnalyzedColumnDescription>>());
    if (j.contains("DateColumns") && !j["DateColumns"].is_null()) v.SetDateColumns(j["DateColumns"].get<std::vector<int32_t>>());
    if (j.contains("NumberColumns") && !j["NumberColumns"].is_null()) v.SetNumberColumns(j["NumberColumns"].get<std::vector<int32_t>>());
    if (j.contains("TextColumns") && !j["TextColumns"].is_null()) v.SetTextColumns(j["TextColumns"].get<std::vector<int32_t>>());
    if (j.contains("ExceptionColumns") && !j["ExceptionColumns"].is_null()) v.SetExceptionColumns(j["ExceptionColumns"].get<std::vector<int32_t>>());
    if (j.contains("HasTableHeaderRow") && !j["HasTableHeaderRow"].is_null()) v.SetHasTableHeaderRow(j["HasTableHeaderRow"].get<bool>());
    if (j.contains("HasTableTotalRow") && !j["HasTableTotalRow"].is_null()) v.SetHasTableTotalRow(j["HasTableTotalRow"].get<bool>());
    if (j.contains("StartDataColumnIndex") && !j["StartDataColumnIndex"].is_null()) v.SetStartDataColumnIndex(j["StartDataColumnIndex"].get<int32_t>());
    if (j.contains("EndDataColumnIndex") && !j["EndDataColumnIndex"].is_null()) v.SetEndDataColumnIndex(j["EndDataColumnIndex"].get<int32_t>());
    if (j.contains("StartDataRowIndex") && !j["StartDataRowIndex"].is_null()) v.SetStartDataRowIndex(j["StartDataRowIndex"].get<int32_t>());
    if (j.contains("EndDataRowIndex") && !j["EndDataRowIndex"].is_null()) v.SetEndDataRowIndex(j["EndDataRowIndex"].get<int32_t>());
    if (j.contains("Thumbnail") && !j["Thumbnail"].is_null()) v.SetThumbnail(j["Thumbnail"].get<std::string>());
    if (j.contains("DiscoverCharts") && !j["DiscoverCharts"].is_null()) v.SetDiscoverCharts(j["DiscoverCharts"].get<std::vector<DiscoverChart>>());
    if (j.contains("DiscoverPivotTables") && !j["DiscoverPivotTables"].is_null()) v.SetDiscoverPivotTables(j["DiscoverPivotTables"].get<std::vector<DiscoverPivotTable>>());
}

} // namespace Aspose::Cells::Cloud
