#include "aspose/cells/cloud/model/PageBreakOperateParameter.h"
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PageBreakOperateParameter::ToJson() const {
    nlohmann::json j = OperateParameter::ToJson();
    if (!_pageBreakType.empty()) j["PageBreakType"] = _pageBreakType;
    if (_index.has_value()) j["Index"] = _index.value();
    if (_row.has_value()) j["Row"] = _row.value();
    if (_column.has_value()) j["Column"] = _column.value();
    if (_startIndex.has_value()) j["StartIndex"] = _startIndex.value();
    if (_endIndex.has_value()) j["EndIndex"] = _endIndex.value();
    return j;
}

void to_json(nlohmann::json& j, const PageBreakOperateParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PageBreakOperateParameter& v) {
    from_json(j, static_cast<OperateParameter&>(v));
    if (j.contains("PageBreakType") && !j["PageBreakType"].is_null()) v.SetPageBreakType(j["PageBreakType"].get<std::string>());
    if (j.contains("Index") && !j["Index"].is_null()) v.SetIndex(j["Index"].get<int32_t>());
    if (j.contains("Row") && !j["Row"].is_null()) v.SetRow(j["Row"].get<int32_t>());
    if (j.contains("Column") && !j["Column"].is_null()) v.SetColumn(j["Column"].get<int32_t>());
    if (j.contains("StartIndex") && !j["StartIndex"].is_null()) v.SetStartIndex(j["StartIndex"].get<int32_t>());
    if (j.contains("EndIndex") && !j["EndIndex"].is_null()) v.SetEndIndex(j["EndIndex"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
