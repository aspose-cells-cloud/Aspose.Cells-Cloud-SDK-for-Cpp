#include "aspose/cells/cloud/model/ChartOperateParameter.h"
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartOperateParameter::ToJson() const {
    nlohmann::json j = OperateParameter::ToJson();
    if (_chartIndex.has_value()) j["ChartIndex"] = _chartIndex.value();
    if (!_chartType.empty()) j["ChartType"] = _chartType;
    if (_upperLeftRow.has_value()) j["UpperLeftRow"] = _upperLeftRow.value();
    if (_upperLeftColumn.has_value()) j["UpperLeftColumn"] = _upperLeftColumn.value();
    if (_lowerRightRow.has_value()) j["LowerRightRow"] = _lowerRightRow.value();
    if (_lowerRightColumn.has_value()) j["LowerRightColumn"] = _lowerRightColumn.value();
    if (!_area.empty()) j["Area"] = _area;
    if (_isVertical.has_value()) j["IsVertical"] = _isVertical.value();
    if (!_categoryData.empty()) j["CategoryData"] = _categoryData;
    if (_isAutoGetSerialName.has_value()) j["IsAutoGetSerialName"] = _isAutoGetSerialName.value();
    if (!_title.empty()) j["Title"] = _title;
    return j;
}

void to_json(nlohmann::json& j, const ChartOperateParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartOperateParameter& v) {
    from_json(j, static_cast<OperateParameter&>(v));
    if (j.contains("ChartIndex") && !j["ChartIndex"].is_null()) v.SetChartIndex(j["ChartIndex"].get<int32_t>());
    if (j.contains("ChartType") && !j["ChartType"].is_null()) v.SetChartType(j["ChartType"].get<std::string>());
    if (j.contains("UpperLeftRow") && !j["UpperLeftRow"].is_null()) v.SetUpperLeftRow(j["UpperLeftRow"].get<int32_t>());
    if (j.contains("UpperLeftColumn") && !j["UpperLeftColumn"].is_null()) v.SetUpperLeftColumn(j["UpperLeftColumn"].get<int32_t>());
    if (j.contains("LowerRightRow") && !j["LowerRightRow"].is_null()) v.SetLowerRightRow(j["LowerRightRow"].get<int32_t>());
    if (j.contains("LowerRightColumn") && !j["LowerRightColumn"].is_null()) v.SetLowerRightColumn(j["LowerRightColumn"].get<int32_t>());
    if (j.contains("Area") && !j["Area"].is_null()) v.SetArea(j["Area"].get<std::string>());
    if (j.contains("IsVertical") && !j["IsVertical"].is_null()) v.SetIsVertical(j["IsVertical"].get<bool>());
    if (j.contains("CategoryData") && !j["CategoryData"].is_null()) v.SetCategoryData(j["CategoryData"].get<std::string>());
    if (j.contains("IsAutoGetSerialName") && !j["IsAutoGetSerialName"].is_null()) v.SetIsAutoGetSerialName(j["IsAutoGetSerialName"].get<bool>());
    if (j.contains("Title") && !j["Title"].is_null()) v.SetTitle(j["Title"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
