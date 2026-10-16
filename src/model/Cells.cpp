#include "aspose/cells/cloud/model/Cells.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Cells::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_maxRow.has_value()) j["MaxRow"] = _maxRow.value();
    if (_maxColumn.has_value()) j["MaxColumn"] = _maxColumn.value();
    if (_cellCount.has_value()) j["CellCount"] = _cellCount.value();
    if (_rows) j["Rows"] = *_rows;
    if (_columns) j["Columns"] = *_columns;
    if (!_cellList.empty()) j["CellList"] = _cellList;
    return j;
}

void to_json(nlohmann::json& j, const Cells& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Cells& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("MaxRow") && !j["MaxRow"].is_null()) v.SetMaxRow(j["MaxRow"].get<int32_t>());
    if (j.contains("MaxColumn") && !j["MaxColumn"].is_null()) v.SetMaxColumn(j["MaxColumn"].get<int32_t>());
    if (j.contains("CellCount") && !j["CellCount"].is_null()) v.SetCellCount(j["CellCount"].get<int32_t>());
    if (j.contains("Rows") && !j["Rows"].is_null()) v.SetRows(std::make_shared<LinkElement>(j["Rows"].get<LinkElement>()));
    if (j.contains("Columns") && !j["Columns"].is_null()) v.SetColumns(std::make_shared<LinkElement>(j["Columns"].get<LinkElement>()));
    if (j.contains("CellList") && !j["CellList"].is_null()) v.SetCellList(j["CellList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
