#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

class Font;
class Line;

/// ChartDataTable Represents a chart data table.
class ChartDataTable : public LinkElement {
public:
    virtual ~ChartDataTable() = default;
    virtual nlohmann::json ToJson() const;
    /// True if the text in the object changes font size when the object size changes. The default value is True.
    const std::optional<bool>& GetAutoScaleFont() const { return _autoScaleFont; }
    void SetAutoScaleFont(std::optional<bool> value) { _autoScaleFont = std::move(value); }
    void SetAutoScaleFont(bool value) { _autoScaleFont = value; }

    /// Gets and sets the display mode of the background
    const std::string& GetBackgroundMode() const { return _backgroundMode; }
    void SetBackgroundMode(const std::string& value) { _backgroundMode = value; }

    /// Returns a Border object that represents the border of the object
    std::shared_ptr<Line> GetBorder() const { return _border; }
    void SetBorder(std::shared_ptr<Line> value) { _border = std::move(value); }

    /// Gets a  object which represents the font setting of the specified chart data table.
    std::shared_ptr<Font> GetFont() const { return _font; }
    void SetFont(std::shared_ptr<Font> value) { _font = std::move(value); }

    /// True if the chart data table has horizontal cell borders
    const std::optional<bool>& GetHasBorderHorizontal() const { return _hasBorderHorizontal; }
    void SetHasBorderHorizontal(std::optional<bool> value) { _hasBorderHorizontal = std::move(value); }
    void SetHasBorderHorizontal(bool value) { _hasBorderHorizontal = value; }

    /// True if the chart data table has outline borders
    const std::optional<bool>& GetHasBorderOutline() const { return _hasBorderOutline; }
    void SetHasBorderOutline(std::optional<bool> value) { _hasBorderOutline = std::move(value); }
    void SetHasBorderOutline(bool value) { _hasBorderOutline = value; }

    /// True if the chart data table has vertical cell borders
    const std::optional<bool>& GetHasBorderVertical() const { return _hasBorderVertical; }
    void SetHasBorderVertical(std::optional<bool> value) { _hasBorderVertical = std::move(value); }
    void SetHasBorderVertical(bool value) { _hasBorderVertical = value; }

    /// True if the data label legend key is visible.
    const std::optional<bool>& GetShowLegendKey() const { return _showLegendKey; }
    void SetShowLegendKey(std::optional<bool> value) { _showLegendKey = std::move(value); }
    void SetShowLegendKey(bool value) { _showLegendKey = value; }

private:
    std::optional<bool> _autoScaleFont;
    std::string _backgroundMode;
    std::shared_ptr<Line> _border;
    std::shared_ptr<Font> _font;
    std::optional<bool> _hasBorderHorizontal;
    std::optional<bool> _hasBorderOutline;
    std::optional<bool> _hasBorderVertical;
    std::optional<bool> _showLegendKey;
};

void to_json(nlohmann::json& j, const ChartDataTable& v);
void from_json(const nlohmann::json& j, ChartDataTable& v);

} // namespace Aspose::Cells::Cloud
