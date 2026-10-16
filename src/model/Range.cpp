#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Range::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_columnCount.has_value()) j["ColumnCount"] = _columnCount.value();
    if (_columnWidth.has_value()) j["ColumnWidth"] = _columnWidth.value();
    if (_firstColumn.has_value()) j["FirstColumn"] = _firstColumn.value();
    if (_firstRow.has_value()) j["FirstRow"] = _firstRow.value();
    if (!_name.empty()) j["Name"] = _name;
    if (!_refersTo.empty()) j["RefersTo"] = _refersTo;
    if (_rowCount.has_value()) j["RowCount"] = _rowCount.value();
    if (_rowHeight.has_value()) j["RowHeight"] = _rowHeight.value();
    if (!_worksheet.empty()) j["Worksheet"] = _worksheet;
    return j;
}

void to_json(nlohmann::json& j, const Range& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Range& v) {
    if (j.contains("ColumnCount") && !j["ColumnCount"].is_null()) v.SetColumnCount(j["ColumnCount"].get<int32_t>());
    if (j.contains("ColumnWidth") && !j["ColumnWidth"].is_null()) v.SetColumnWidth(j["ColumnWidth"].get<double>());
    if (j.contains("FirstColumn") && !j["FirstColumn"].is_null()) v.SetFirstColumn(j["FirstColumn"].get<int32_t>());
    if (j.contains("FirstRow") && !j["FirstRow"].is_null()) v.SetFirstRow(j["FirstRow"].get<int32_t>());
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("RefersTo") && !j["RefersTo"].is_null()) v.SetRefersTo(j["RefersTo"].get<std::string>());
    if (j.contains("RowCount") && !j["RowCount"].is_null()) v.SetRowCount(j["RowCount"].get<int32_t>());
    if (j.contains("RowHeight") && !j["RowHeight"].is_null()) v.SetRowHeight(j["RowHeight"].get<double>());
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(j["Worksheet"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
