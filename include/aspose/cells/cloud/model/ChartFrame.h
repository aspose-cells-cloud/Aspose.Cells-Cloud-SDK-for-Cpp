#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class Area;
class Font;
class Line;

/// ChartFrame Encapsulates the object that represents the frame object in a chart.
class ChartFrame {
public:
    virtual ~ChartFrame() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the area.
    std::shared_ptr<Area> GetArea() const { return _area; }
    void SetArea(std::shared_ptr<Area> value) { _area = std::move(value); }

    /// True if the text in the object changes font size when the object size changes. The default value is True.
    const std::optional<bool>& GetAutoScaleFont() const { return _autoScaleFont; }
    void SetAutoScaleFont(std::optional<bool> value) { _autoScaleFont = std::move(value); }
    void SetAutoScaleFont(bool value) { _autoScaleFont = value; }

    /// Gets and sets the display mode of the background
    const std::string& GetBackgroundMode() const { return _backgroundMode; }
    void SetBackgroundMode(const std::string& value) { _backgroundMode = value; }

    /// Gets the border.
    std::shared_ptr<Line> GetBorder() const { return _border; }
    void SetBorder(std::shared_ptr<Line> value) { _border = std::move(value); }

    /// Gets a  object of the specified ChartFrame object.
    std::shared_ptr<Font> GetFont() const { return _font; }
    void SetFont(std::shared_ptr<Font> value) { _font = std::move(value); }

    /// Indicates whether the chart frame is automatic sized.
    const std::optional<bool>& GetIsAutomaticSize() const { return _isAutomaticSize; }
    void SetIsAutomaticSize(std::optional<bool> value) { _isAutomaticSize = std::move(value); }
    void SetIsAutomaticSize(bool value) { _isAutomaticSize = value; }

    /// Indicates whether the size of the plot area size includes the tick marks, and the axis labels. False specifies that the size shall determine the size of the plot area, the tick marks, and the axis labels.
    const std::optional<bool>& GetIsInnerMode() const { return _isInnerMode; }
    void SetIsInnerMode(std::optional<bool> value) { _isInnerMode = std::move(value); }
    void SetIsInnerMode(bool value) { _isInnerMode = value; }

    /// True if the frame has a shadow.
    const std::optional<bool>& GetShadow() const { return _shadow; }
    void SetShadow(std::optional<bool> value) { _shadow = std::move(value); }
    void SetShadow(bool value) { _shadow = value; }

    /// Gets or sets the width of frame in units of 1/4000 of the chart area.
    const std::optional<int32_t>& GetWidth() const { return _width; }
    void SetWidth(std::optional<int32_t> value) { _width = std::move(value); }
    void SetWidth(int32_t value) { _width = value; }

    /// Gets or sets the height of frame in units of 1/4000 of the chart area.
    const std::optional<int32_t>& GetHeight() const { return _height; }
    void SetHeight(std::optional<int32_t> value) { _height = std::move(value); }
    void SetHeight(int32_t value) { _height = value; }

    /// Gets or sets the x coordinate of the upper left corner in units of 1/4000 of the chart area.
    const std::optional<int32_t>& GetX() const { return _x; }
    void SetX(std::optional<int32_t> value) { _x = std::move(value); }
    void SetX(int32_t value) { _x = value; }

    /// Gets or sets the y coordinate of the upper left corner in units of 1/4000 of the chart area.
    const std::optional<int32_t>& GetY() const { return _y; }
    void SetY(std::optional<int32_t> value) { _y = std::move(value); }
    void SetY(int32_t value) { _y = value; }

private:
    std::shared_ptr<Area> _area;
    std::optional<bool> _autoScaleFont;
    std::string _backgroundMode;
    std::shared_ptr<Line> _border;
    std::shared_ptr<Font> _font;
    std::optional<bool> _isAutomaticSize;
    std::optional<bool> _isInnerMode;
    std::optional<bool> _shadow;
    std::optional<int32_t> _width;
    std::optional<int32_t> _height;
    std::optional<int32_t> _x;
    std::optional<int32_t> _y;
};

void to_json(nlohmann::json& j, const ChartFrame& v);
void from_json(const nlohmann::json& j, ChartFrame& v);

} // namespace Aspose::Cells::Cloud
