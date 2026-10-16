#include "aspose/cells/cloud/model/DateTimeGroupItem.h"
#include "aspose/cells/cloud/model/MultipleFilter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DateTimeGroupItem::ToJson() const {
    nlohmann::json j = MultipleFilter::ToJson();
    if (!_dateTimeGroupingType.empty()) j["DateTimeGroupingType"] = _dateTimeGroupingType;
    if (_day.has_value()) j["Day"] = _day.value();
    if (_hour.has_value()) j["Hour"] = _hour.value();
    if (_minute.has_value()) j["Minute"] = _minute.value();
    if (_month.has_value()) j["Month"] = _month.value();
    if (_second.has_value()) j["Second"] = _second.value();
    if (_year.has_value()) j["Year"] = _year.value();
    return j;
}

void to_json(nlohmann::json& j, const DateTimeGroupItem& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DateTimeGroupItem& v) {
    from_json(j, static_cast<MultipleFilter&>(v));
    if (j.contains("DateTimeGroupingType") && !j["DateTimeGroupingType"].is_null()) v.SetDateTimeGroupingType(j["DateTimeGroupingType"].get<std::string>());
    if (j.contains("Day") && !j["Day"].is_null()) v.SetDay(j["Day"].get<int32_t>());
    if (j.contains("Hour") && !j["Hour"].is_null()) v.SetHour(j["Hour"].get<int32_t>());
    if (j.contains("Minute") && !j["Minute"].is_null()) v.SetMinute(j["Minute"].get<int32_t>());
    if (j.contains("Month") && !j["Month"].is_null()) v.SetMonth(j["Month"].get<int32_t>());
    if (j.contains("Second") && !j["Second"].is_null()) v.SetSecond(j["Second"].get<int32_t>());
    if (j.contains("Year") && !j["Year"].is_null()) v.SetYear(j["Year"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
