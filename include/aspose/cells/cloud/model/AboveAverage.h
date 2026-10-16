#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

/// AboveAverage Describe the AboveAverage conditional formatting rule. This conditional formatting rule highlights cells that are above or below the average for all values in the range.
class AboveAverage {
public:
    virtual ~AboveAverage() = default;
    virtual nlohmann::json ToJson() const;
    /// Get or set the flag indicating whether the rule is an "above average" rule. 'true' indicates 'above average'. Default value is true.
    const std::optional<bool>& GetIsAboveAverage() const { return _isAboveAverage; }
    void SetIsAboveAverage(std::optional<bool> value) { _isAboveAverage = std::move(value); }
    void SetIsAboveAverage(bool value) { _isAboveAverage = value; }

    /// Get or set the flag indicating whether the 'aboveAverage' and 'belowAverage' criteria is inclusive of the average itself, or exclusive of that value. 'true' indicates to include the average value in the criteria. Default value is false.
    const std::optional<bool>& GetIsEqualAverage() const { return _isEqualAverage; }
    void SetIsEqualAverage(std::optional<bool> value) { _isEqualAverage = std::move(value); }
    void SetIsEqualAverage(bool value) { _isEqualAverage = value; }

    /// Get or set the number of standard deviations to include above or below the average in the conditional formatting rule. The input value must between 0 and 3 (include 0 and 3). Setting this value to 0 means stdDev is not set. The default value is 0.
    const std::optional<int32_t>& GetStdDev() const { return _stdDev; }
    void SetStdDev(std::optional<int32_t> value) { _stdDev = std::move(value); }
    void SetStdDev(int32_t value) { _stdDev = value; }

private:
    std::optional<bool> _isAboveAverage;
    std::optional<bool> _isEqualAverage;
    std::optional<int32_t> _stdDev;
};

void to_json(nlohmann::json& j, const AboveAverage& v);
void from_json(const nlohmann::json& j, AboveAverage& v);

} // namespace Aspose::Cells::Cloud
