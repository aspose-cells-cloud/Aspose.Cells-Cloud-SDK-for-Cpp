#include "aspose/cells/cloud/model/TimePeriodFormatCondition.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TimePeriodFormatCondition::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_timePeriod.empty()) j["TimePeriod"] = _timePeriod;
    return j;
}

void to_json(nlohmann::json& j, const TimePeriodFormatCondition& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TimePeriodFormatCondition& v) {
    if (j.contains("TimePeriod") && !j["TimePeriod"].is_null()) v.SetTimePeriod(j["TimePeriod"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
