#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class Area;
class Line;

/// Marker Represents the marker in a line chart, scatter chart, or radar chart.
class Marker {
public:
    virtual ~Marker() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the border.
    std::shared_ptr<Line> GetBorder() const { return _border; }
    void SetBorder(std::shared_ptr<Line> value) { _border = std::move(value); }

    /// Gets the area.
    std::shared_ptr<Area> GetArea() const { return _area; }
    void SetArea(std::shared_ptr<Area> value) { _area = std::move(value); }

    /// Represents the marker size in unit of points. Applies to line chart, scatter chart, or radar chart.
    const std::optional<int32_t>& GetMarkerSize() const { return _markerSize; }
    void SetMarkerSize(std::optional<int32_t> value) { _markerSize = std::move(value); }
    void SetMarkerSize(int32_t value) { _markerSize = value; }

    /// Represents the marker style. Applies to line chart, scatter chart, or radar chart.
    const std::string& GetMarkerStyle() const { return _markerStyle; }
    void SetMarkerStyle(const std::string& value) { _markerStyle = value; }

private:
    std::shared_ptr<Line> _border;
    std::shared_ptr<Area> _area;
    std::optional<int32_t> _markerSize;
    std::string _markerStyle;
};

void to_json(nlohmann::json& j, const Marker& v);
void from_json(const nlohmann::json& j, Marker& v);

} // namespace Aspose::Cells::Cloud
