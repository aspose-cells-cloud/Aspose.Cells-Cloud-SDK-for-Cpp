#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

class Area;
class DataLabels;
class Line;
class Marker;

/// ChartPoint Represents a single point in a series in a chart.
class ChartPoint : public LinkElement {
public:
    virtual ~ChartPoint() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the area.
    std::shared_ptr<Area> GetArea() const { return _area; }
    void SetArea(std::shared_ptr<Area> value) { _area = std::move(value); }

    /// Gets the border.
    std::shared_ptr<Line> GetBorder() const { return _border; }
    void SetBorder(std::shared_ptr<Line> value) { _border = std::move(value); }

    /// Returns a DataLabels object that represents the data label associated with the point.
    std::shared_ptr<DataLabels> GetDataLabels() const { return _dataLabels; }
    void SetDataLabels(std::shared_ptr<DataLabels> value) { _dataLabels = std::move(value); }

    /// The distance of an open pie slice from the center of the pie chart is expressed as a percentage of the pie diameter.
    const std::optional<int32_t>& GetExplosion() const { return _explosion; }
    void SetExplosion(std::optional<int32_t> value) { _explosion = std::move(value); }
    void SetExplosion(int32_t value) { _explosion = value; }

    /// Gets the marker.
    std::shared_ptr<Marker> GetMarker() const { return _marker; }
    void SetMarker(std::shared_ptr<Marker> value) { _marker = std::move(value); }

    /// True if the chartpoint has a shadow.
    const std::optional<bool>& GetShadow() const { return _shadow; }
    void SetShadow(std::optional<bool> value) { _shadow = std::move(value); }
    void SetShadow(bool value) { _shadow = value; }

    /// Gets or sets the X value of the chart point.
    const nlohmann::json& GetXValue() const { return _xValue; }
    void SetXValue(nlohmann::json value) { _xValue = std::move(value); }

    /// Gets or sets the Y value of the chart point.
    const nlohmann::json& GetYValue() const { return _yValue; }
    void SetYValue(nlohmann::json value) { _yValue = std::move(value); }

    /// Gets or sets a value indicates whether this data points is in the second pie or bar on a pie of pie or bar of pie chart.
    const std::optional<bool>& GetIsInSecondaryPlot() const { return _isInSecondaryPlot; }
    void SetIsInSecondaryPlot(std::optional<bool> value) { _isInSecondaryPlot = std::move(value); }
    void SetIsInSecondaryPlot(bool value) { _isInSecondaryPlot = value; }

private:
    std::shared_ptr<Area> _area;
    std::shared_ptr<Line> _border;
    std::shared_ptr<DataLabels> _dataLabels;
    std::optional<int32_t> _explosion;
    std::shared_ptr<Marker> _marker;
    std::optional<bool> _shadow;
    nlohmann::json _xValue;
    nlohmann::json _yValue;
    std::optional<bool> _isInSecondaryPlot;
};

void to_json(nlohmann::json& j, const ChartPoint& v);
void from_json(const nlohmann::json& j, ChartPoint& v);

} // namespace Aspose::Cells::Cloud
