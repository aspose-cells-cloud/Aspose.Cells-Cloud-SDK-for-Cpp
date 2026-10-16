#include "aspose/cells/cloud/model/AggregateResultByColor.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AggregateResultByColor::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_aggregateOperation.empty()) j["AggregateOperation"] = _aggregateOperation;
    if (!_colorName.empty()) j["ColorName"] = _colorName;
    if (_count.has_value()) j["Count"] = _count.value();
    if (_sum.has_value()) j["Sum"] = _sum.value();
    if (_maxValue.has_value()) j["MaxValue"] = _maxValue.value();
    if (_minValue.has_value()) j["MinValue"] = _minValue.value();
    if (_averageValue.has_value()) j["AverageValue"] = _averageValue.value();
    return j;
}

void to_json(nlohmann::json& j, const AggregateResultByColor& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AggregateResultByColor& v) {
    if (j.contains("AggregateOperation") && !j["AggregateOperation"].is_null()) v.SetAggregateOperation(j["AggregateOperation"].get<std::string>());
    if (j.contains("ColorName") && !j["ColorName"].is_null()) v.SetColorName(j["ColorName"].get<std::string>());
    if (j.contains("Count") && !j["Count"].is_null()) v.SetCount(j["Count"].get<int32_t>());
    if (j.contains("Sum") && !j["Sum"].is_null()) v.SetSum(j["Sum"].get<double>());
    if (j.contains("MaxValue") && !j["MaxValue"].is_null()) v.SetMaxValue(j["MaxValue"].get<double>());
    if (j.contains("MinValue") && !j["MinValue"].is_null()) v.SetMinValue(j["MinValue"].get<double>());
    if (j.contains("AverageValue") && !j["AverageValue"].is_null()) v.SetAverageValue(j["AverageValue"].get<double>());
}

} // namespace Aspose::Cells::Cloud
