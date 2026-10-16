#include "aspose/cells/cloud/model/WorksheetDataStatistics.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorksheetDataStatistics::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (_chartsCount.has_value()) j["ChartsCount"] = _chartsCount.value();
    if (_tablesCount.has_value()) j["TablesCount"] = _tablesCount.value();
    if (_pivotTablesCount.has_value()) j["PivotTablesCount"] = _pivotTablesCount.value();
    if (_shapesCount.has_value()) j["ShapesCount"] = _shapesCount.value();
    if (_hyperlinksCount.has_value()) j["HyperlinksCount"] = _hyperlinksCount.value();
    if (_queryTablesCount.has_value()) j["QueryTablesCount"] = _queryTablesCount.value();
    if (_cellsCount.has_value()) j["CellsCount"] = _cellsCount.value();
    if (_cellsCountInTable.has_value()) j["CellsCountInTable"] = _cellsCountInTable.value();
    if (_cellsCountIsFormula.has_value()) j["CellsCountIsFormula"] = _cellsCountIsFormula.value();
    return j;
}

void to_json(nlohmann::json& j, const WorksheetDataStatistics& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorksheetDataStatistics& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("ChartsCount") && !j["ChartsCount"].is_null()) v.SetChartsCount(j["ChartsCount"].get<int32_t>());
    if (j.contains("TablesCount") && !j["TablesCount"].is_null()) v.SetTablesCount(j["TablesCount"].get<int32_t>());
    if (j.contains("PivotTablesCount") && !j["PivotTablesCount"].is_null()) v.SetPivotTablesCount(j["PivotTablesCount"].get<int32_t>());
    if (j.contains("ShapesCount") && !j["ShapesCount"].is_null()) v.SetShapesCount(j["ShapesCount"].get<int32_t>());
    if (j.contains("HyperlinksCount") && !j["HyperlinksCount"].is_null()) v.SetHyperlinksCount(j["HyperlinksCount"].get<int32_t>());
    if (j.contains("QueryTablesCount") && !j["QueryTablesCount"].is_null()) v.SetQueryTablesCount(j["QueryTablesCount"].get<int32_t>());
    if (j.contains("CellsCount") && !j["CellsCount"].is_null()) v.SetCellsCount(j["CellsCount"].get<int32_t>());
    if (j.contains("CellsCountInTable") && !j["CellsCountInTable"].is_null()) v.SetCellsCountInTable(j["CellsCountInTable"].get<int32_t>());
    if (j.contains("CellsCountIsFormula") && !j["CellsCountIsFormula"].is_null()) v.SetCellsCountIsFormula(j["CellsCountIsFormula"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
