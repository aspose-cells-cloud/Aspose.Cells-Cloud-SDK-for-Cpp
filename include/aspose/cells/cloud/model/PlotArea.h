#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/ChartFrame.h"

namespace Aspose::Cells::Cloud {

/// PlotArea Encapsulates the object that represents the plot area in a chart.
class PlotArea : public ChartFrame {
public:
    virtual ~PlotArea() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the height of plot area in units of 1/4000 of the chart area.
    const std::optional<int32_t>& GetInnerHeight() const { return _innerHeight; }
    void SetInnerHeight(std::optional<int32_t> value) { _innerHeight = std::move(value); }
    void SetInnerHeight(int32_t value) { _innerHeight = value; }

    /// Gets or sets the width  of plot area in units of 1/4000 of the chart area.
    const std::optional<int32_t>& GetInnerWidth() const { return _innerWidth; }
    void SetInnerWidth(std::optional<int32_t> value) { _innerWidth = std::move(value); }
    void SetInnerWidth(int32_t value) { _innerWidth = value; }

    /// Gets or gets the x coordinate of the upper top corner of plot area in units of 1/4000 of the chart area.
    const std::optional<int32_t>& GetInnerX() const { return _innerX; }
    void SetInnerX(std::optional<int32_t> value) { _innerX = std::move(value); }
    void SetInnerX(int32_t value) { _innerX = value; }

    /// Gets or gets the x coordinate of the upper top corner of plot area in units of 1/4000 of the chart area.
    const std::optional<int32_t>& GetInnerY() const { return _innerY; }
    void SetInnerY(std::optional<int32_t> value) { _innerY = std::move(value); }
    void SetInnerY(int32_t value) { _innerY = value; }

private:
    std::optional<int32_t> _innerHeight;
    std::optional<int32_t> _innerWidth;
    std::optional<int32_t> _innerX;
    std::optional<int32_t> _innerY;
};

void to_json(nlohmann::json& j, const PlotArea& v);
void from_json(const nlohmann::json& j, PlotArea& v);

} // namespace Aspose::Cells::Cloud
