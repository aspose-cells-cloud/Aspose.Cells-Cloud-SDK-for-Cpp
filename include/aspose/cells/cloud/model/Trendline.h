#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/Line.h"

namespace Aspose::Cells::Cloud {

class DataLabels;
class LegendEntry;
class Link;

/// Trendline Represents a trendline in a chart.
class Trendline : public Line {
public:
    virtual ~Trendline() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property named "link" of type "Link" that can be accessed and modified.
    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

    /// Returns or sets the number of periods (or units on a scatter chart) that the trendline extends backward. The number of periods must be greater than or equal to zero. If the chart type is column ,the number of periods must be between 0 and 0.5
    const std::optional<double>& GetBackward() const { return _backward; }
    void SetBackward(std::optional<double> value) { _backward = std::move(value); }
    void SetBackward(double value) { _backward = value; }

    /// Represents the DataLabels object for the specified series.
    std::shared_ptr<DataLabels> GetDataLabels() const { return _dataLabels; }
    void SetDataLabels(std::shared_ptr<DataLabels> value) { _dataLabels = std::move(value); }

    /// Represents if the equation for the trendline is displayed on the chart (in the same data label as the R-squared value). Setting this property to True automatically turns on data labels.
    const std::optional<bool>& GetDisplayEquation() const { return _displayEquation; }
    void SetDisplayEquation(std::optional<bool> value) { _displayEquation = std::move(value); }
    void SetDisplayEquation(bool value) { _displayEquation = value; }

    /// Represents if the R-squared value of the trendline is displayed on the chart (in the same data label as the equation). Setting this property to True automatically turns on data labels.
    const std::optional<bool>& GetDisplayRSquared() const { return _displayRSquared; }
    void SetDisplayRSquared(std::optional<bool> value) { _displayRSquared = std::move(value); }
    void SetDisplayRSquared(bool value) { _displayRSquared = value; }

    /// Returns or sets the number of periods (or units on a scatter chart) that the trendline extends forward. The number of periods must be greater than or equal to zero.
    const std::optional<double>& GetForward() const { return _forward; }
    void SetForward(std::optional<double> value) { _forward = std::move(value); }
    void SetForward(double value) { _forward = value; }

    /// Returns or sets the point where the trendline crosses the value axis.
    const std::optional<double>& GetIntercept() const { return _intercept; }
    void SetIntercept(std::optional<double> value) { _intercept = std::move(value); }
    void SetIntercept(double value) { _intercept = value; }

    /// Returns if Microsoft Excel automatically determines the name of the trendline.
    const std::optional<bool>& GetIsNameAuto() const { return _isNameAuto; }
    void SetIsNameAuto(std::optional<bool> value) { _isNameAuto = std::move(value); }
    void SetIsNameAuto(bool value) { _isNameAuto = value; }

    /// Gets the legend entry according to this trendline
    std::shared_ptr<LegendEntry> GetLegendEntry() const { return _legendEntry; }
    void SetLegendEntry(std::shared_ptr<LegendEntry> value) { _legendEntry = std::move(value); }

    /// Returns the name of the trendline.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Returns or sets the trendline order (an integer greater than 1) when the trendline type is Polynomial. The order must be between 2 and 6.
    const std::optional<int32_t>& GetOrder() const { return _order; }
    void SetOrder(std::optional<int32_t> value) { _order = std::move(value); }
    void SetOrder(int32_t value) { _order = value; }

    /// Returns or sets the period for the moving-average trendline.
    const std::optional<int32_t>& GetPeriod() const { return _period; }
    void SetPeriod(std::optional<int32_t> value) { _period = std::move(value); }
    void SetPeriod(int32_t value) { _period = value; }

    /// Returns the trendline type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

private:
    std::shared_ptr<Link> _link;
    std::optional<double> _backward;
    std::shared_ptr<DataLabels> _dataLabels;
    std::optional<bool> _displayEquation;
    std::optional<bool> _displayRSquared;
    std::optional<double> _forward;
    std::optional<double> _intercept;
    std::optional<bool> _isNameAuto;
    std::shared_ptr<LegendEntry> _legendEntry;
    std::string _name;
    std::optional<int32_t> _order;
    std::optional<int32_t> _period;
    std::string _type;
};

void to_json(nlohmann::json& j, const Trendline& v);
void from_json(const nlohmann::json& j, Trendline& v);

} // namespace Aspose::Cells::Cloud
