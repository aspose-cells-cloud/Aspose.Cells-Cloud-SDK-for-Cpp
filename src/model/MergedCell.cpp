#include "aspose/cells/cloud/model/MergedCell.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json MergedCell::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_endColumn.has_value()) j["EndColumn"] = _endColumn.value();
    if (_endRow.has_value()) j["EndRow"] = _endRow.value();
    if (_startColumn.has_value()) j["StartColumn"] = _startColumn.value();
    if (_startRow.has_value()) j["StartRow"] = _startRow.value();
    return j;
}

void to_json(nlohmann::json& j, const MergedCell& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, MergedCell& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("EndColumn") && !j["EndColumn"].is_null()) v.SetEndColumn(j["EndColumn"].get<int32_t>());
    if (j.contains("EndRow") && !j["EndRow"].is_null()) v.SetEndRow(j["EndRow"].get<int32_t>());
    if (j.contains("StartColumn") && !j["StartColumn"].is_null()) v.SetStartColumn(j["StartColumn"].get<int32_t>());
    if (j.contains("StartRow") && !j["StartRow"].is_null()) v.SetStartRow(j["StartRow"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
