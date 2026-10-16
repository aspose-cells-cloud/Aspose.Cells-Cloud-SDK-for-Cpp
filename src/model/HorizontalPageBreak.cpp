#include "aspose/cells/cloud/model/HorizontalPageBreak.h"

namespace Aspose::Cells::Cloud {

nlohmann::json HorizontalPageBreak::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_row.has_value()) j["Row"] = _row.value();
    if (_endColumn.has_value()) j["EndColumn"] = _endColumn.value();
    if (_startColumn.has_value()) j["StartColumn"] = _startColumn.value();
    return j;
}

void to_json(nlohmann::json& j, const HorizontalPageBreak& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, HorizontalPageBreak& v) {
    if (j.contains("Row") && !j["Row"].is_null()) v.SetRow(j["Row"].get<int32_t>());
    if (j.contains("EndColumn") && !j["EndColumn"].is_null()) v.SetEndColumn(j["EndColumn"].get<int32_t>());
    if (j.contains("StartColumn") && !j["StartColumn"].is_null()) v.SetStartColumn(j["StartColumn"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
