#include "aspose/cells/cloud/model/Rows.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Rows::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_maxRow.has_value()) j["MaxRow"] = _maxRow.value();
    if (_rowsCount.has_value()) j["RowsCount"] = _rowsCount.value();
    if (!_rowsList.empty()) j["RowsList"] = _rowsList;
    return j;
}

void to_json(nlohmann::json& j, const Rows& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Rows& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("MaxRow") && !j["MaxRow"].is_null()) v.SetMaxRow(j["MaxRow"].get<int32_t>());
    if (j.contains("RowsCount") && !j["RowsCount"].is_null()) v.SetRowsCount(j["RowsCount"].get<int32_t>());
    if (j.contains("RowsList") && !j["RowsList"].is_null()) v.SetRowsList(j["RowsList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
