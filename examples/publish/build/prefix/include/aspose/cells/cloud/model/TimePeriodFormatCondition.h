#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// TimePeriodFormatCondition Represents time period format condition.
class TimePeriodFormatCondition {
public:
    virtual ~TimePeriodFormatCondition() = default;
    virtual nlohmann::json ToJson() const;
    /// The applicable time period in a "date occurring…" conditional formatting rule. Valid only for type = timePeriod.  The default value is TimePeriodType.Today
    const std::string& GetTimePeriod() const { return _timePeriod; }
    void SetTimePeriod(const std::string& value) { _timePeriod = value; }

private:
    std::string _timePeriod;
};

void to_json(nlohmann::json& j, const TimePeriodFormatCondition& v);
void from_json(const nlohmann::json& j, TimePeriodFormatCondition& v);

} // namespace Aspose::Cells::Cloud
