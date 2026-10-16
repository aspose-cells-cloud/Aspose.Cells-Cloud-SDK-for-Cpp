#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/MultipleFilter.h"

namespace Aspose::Cells::Cloud {

/// DateTimeGroupItem Represents the datetime's group setting.
class DateTimeGroupItem : public MultipleFilter {
public:
    virtual ~DateTimeGroupItem() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the group type.
    const std::string& GetDateTimeGroupingType() const { return _dateTimeGroupingType; }
    void SetDateTimeGroupingType(const std::string& value) { _dateTimeGroupingType = value; }

    /// Gets and sets the day of the grouped date time.
    const std::optional<int32_t>& GetDay() const { return _day; }
    void SetDay(std::optional<int32_t> value) { _day = std::move(value); }
    void SetDay(int32_t value) { _day = value; }

    /// Gets and sets the hour of the grouped date time.
    const std::optional<int32_t>& GetHour() const { return _hour; }
    void SetHour(std::optional<int32_t> value) { _hour = std::move(value); }
    void SetHour(int32_t value) { _hour = value; }

    /// Gets and sets the minute of the grouped date time.
    const std::optional<int32_t>& GetMinute() const { return _minute; }
    void SetMinute(std::optional<int32_t> value) { _minute = std::move(value); }
    void SetMinute(int32_t value) { _minute = value; }

    /// Gets and sets the month of the grouped date time.
    const std::optional<int32_t>& GetMonth() const { return _month; }
    void SetMonth(std::optional<int32_t> value) { _month = std::move(value); }
    void SetMonth(int32_t value) { _month = value; }

    /// Gets and sets the second of the grouped date time.
    const std::optional<int32_t>& GetSecond() const { return _second; }
    void SetSecond(std::optional<int32_t> value) { _second = std::move(value); }
    void SetSecond(int32_t value) { _second = value; }

    /// Gets and sets the year of the grouped date time.
    const std::optional<int32_t>& GetYear() const { return _year; }
    void SetYear(std::optional<int32_t> value) { _year = std::move(value); }
    void SetYear(int32_t value) { _year = value; }

private:
    std::string _dateTimeGroupingType;
    std::optional<int32_t> _day;
    std::optional<int32_t> _hour;
    std::optional<int32_t> _minute;
    std::optional<int32_t> _month;
    std::optional<int32_t> _second;
    std::optional<int32_t> _year;
};

void to_json(nlohmann::json& j, const DateTimeGroupItem& v);
void from_json(const nlohmann::json& j, DateTimeGroupItem& v);

} // namespace Aspose::Cells::Cloud
