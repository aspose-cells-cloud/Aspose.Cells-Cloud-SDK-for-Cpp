#include "aspose/cells/cloud/model/PivotFilter.h"
#include "aspose/cells/cloud/model/AutoFilter.h"
#include "aspose/cells/cloud/model/Top10Filter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotFilter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_autoFilter) j["AutoFilter"] = *_autoFilter;
    if (_evaluationOrder.has_value()) j["EvaluationOrder"] = _evaluationOrder.value();
    if (_fieldIndex.has_value()) j["FieldIndex"] = _fieldIndex.value();
    if (!_filterType.empty()) j["FilterType"] = _filterType;
    if (_valueFieldIndex.has_value()) j["ValueFieldIndex"] = _valueFieldIndex.value();
    if (_memberPropertyFieldIndex.has_value()) j["MemberPropertyFieldIndex"] = _memberPropertyFieldIndex.value();
    if (!_name.empty()) j["Name"] = _name;
    if (!_value1.empty()) j["Value1"] = _value1;
    if (!_value2.empty()) j["Value2"] = _value2;
    if (_top10Filter) j["Top10Filter"] = *_top10Filter;
    return j;
}

void to_json(nlohmann::json& j, const PivotFilter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotFilter& v) {
    if (j.contains("AutoFilter") && !j["AutoFilter"].is_null()) v.SetAutoFilter(std::make_shared<AutoFilter>(j["AutoFilter"].get<AutoFilter>()));
    if (j.contains("EvaluationOrder") && !j["EvaluationOrder"].is_null()) v.SetEvaluationOrder(j["EvaluationOrder"].get<int32_t>());
    if (j.contains("FieldIndex") && !j["FieldIndex"].is_null()) v.SetFieldIndex(j["FieldIndex"].get<int32_t>());
    if (j.contains("FilterType") && !j["FilterType"].is_null()) v.SetFilterType(j["FilterType"].get<std::string>());
    if (j.contains("ValueFieldIndex") && !j["ValueFieldIndex"].is_null()) v.SetValueFieldIndex(j["ValueFieldIndex"].get<int32_t>());
    if (j.contains("MemberPropertyFieldIndex") && !j["MemberPropertyFieldIndex"].is_null()) v.SetMemberPropertyFieldIndex(j["MemberPropertyFieldIndex"].get<int32_t>());
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Value1") && !j["Value1"].is_null()) v.SetValue1(j["Value1"].get<std::string>());
    if (j.contains("Value2") && !j["Value2"].is_null()) v.SetValue2(j["Value2"].get<std::string>());
    if (j.contains("Top10Filter") && !j["Top10Filter"].is_null()) v.SetTop10Filter(std::make_shared<Top10Filter>(j["Top10Filter"].get<Top10Filter>()));
}

} // namespace Aspose::Cells::Cloud
