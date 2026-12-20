#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// AggregateResultByColor Represents the result of an aggregate operation grouped by cell background or font color.
class AggregateResultByColor {
public:
    virtual ~AggregateResultByColor() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetAggregateOperation() const { return _aggregateOperation; }
    void SetAggregateOperation(const std::string& value) { _aggregateOperation = value; }

    const std::string& GetColorName() const { return _colorName; }
    void SetColorName(const std::string& value) { _colorName = value; }

    const std::optional<int32_t>& GetCount() const { return _count; }
    void SetCount(std::optional<int32_t> value) { _count = std::move(value); }
    void SetCount(int32_t value) { _count = value; }

    const std::optional<double>& GetSum() const { return _sum; }
    void SetSum(std::optional<double> value) { _sum = std::move(value); }
    void SetSum(double value) { _sum = value; }

    const std::optional<double>& GetMaxValue() const { return _maxValue; }
    void SetMaxValue(std::optional<double> value) { _maxValue = std::move(value); }
    void SetMaxValue(double value) { _maxValue = value; }

    const std::optional<double>& GetMinValue() const { return _minValue; }
    void SetMinValue(std::optional<double> value) { _minValue = std::move(value); }
    void SetMinValue(double value) { _minValue = value; }

    const std::optional<double>& GetAverageValue() const { return _averageValue; }
    void SetAverageValue(std::optional<double> value) { _averageValue = std::move(value); }
    void SetAverageValue(double value) { _averageValue = value; }

private:
    std::string _aggregateOperation;
    std::string _colorName;
    std::optional<int32_t> _count;
    std::optional<double> _sum;
    std::optional<double> _maxValue;
    std::optional<double> _minValue;
    std::optional<double> _averageValue;
};

void to_json(nlohmann::json& j, const AggregateResultByColor& v);
void from_json(const nlohmann::json& j, AggregateResultByColor& v);

} // namespace Aspose::Cells::Cloud
