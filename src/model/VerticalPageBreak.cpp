#include "aspose/cells/cloud/model/VerticalPageBreak.h"

namespace Aspose::Cells::Cloud {

nlohmann::json VerticalPageBreak::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_column.has_value()) j["Column"] = _column.value();
    if (_endRow.has_value()) j["EndRow"] = _endRow.value();
    if (_startRow.has_value()) j["StartRow"] = _startRow.value();
    return j;
}

void to_json(nlohmann::json& j, const VerticalPageBreak& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, VerticalPageBreak& v) {
    if (j.contains("Column") && !j["Column"].is_null()) v.SetColumn(j["Column"].get<int32_t>());
    if (j.contains("EndRow") && !j["EndRow"].is_null()) v.SetEndRow(j["EndRow"].get<int32_t>());
    if (j.contains("StartRow") && !j["StartRow"].is_null()) v.SetStartRow(j["StartRow"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
