#include "aspose/cells/cloud/model/Columns.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Columns::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_maxColumn.has_value()) j["MaxColumn"] = _maxColumn.value();
    if (_columnsCount.has_value()) j["ColumnsCount"] = _columnsCount.value();
    if (!_columnsList.empty()) j["ColumnsList"] = _columnsList;
    return j;
}

void to_json(nlohmann::json& j, const Columns& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Columns& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("MaxColumn") && !j["MaxColumn"].is_null()) v.SetMaxColumn(j["MaxColumn"].get<int32_t>());
    if (j.contains("ColumnsCount") && !j["ColumnsCount"].is_null()) v.SetColumnsCount(j["ColumnsCount"].get<int32_t>());
    if (j.contains("ColumnsList") && !j["ColumnsList"].is_null()) v.SetColumnsList(j["ColumnsList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
