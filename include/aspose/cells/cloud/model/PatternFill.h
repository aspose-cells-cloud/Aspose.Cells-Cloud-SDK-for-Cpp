#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class CellsColor;
class Color;

/// PatternFill Encapsulates the object that represents pattern fill format
class PatternFill {
public:
    virtual ~PatternFill() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the fill pattern type
    const std::string& GetPattern() const { return _pattern; }
    void SetPattern(const std::string& value) { _pattern = value; }

    /// Gets and sets the foreground  object.
    std::shared_ptr<CellsColor> GetBackgroundCellsColor() const { return _backgroundCellsColor; }
    void SetBackgroundCellsColor(std::shared_ptr<CellsColor> value) { _backgroundCellsColor = std::move(value); }

    /// Gets and sets the foreground  object.
    std::shared_ptr<CellsColor> GetForegroundCellsColor() const { return _foregroundCellsColor; }
    void SetForegroundCellsColor(std::shared_ptr<CellsColor> value) { _foregroundCellsColor = std::move(value); }

    /// Gets or sets the foreground .
    std::shared_ptr<Color> GetForegroundColor() const { return _foregroundColor; }
    void SetForegroundColor(std::shared_ptr<Color> value) { _foregroundColor = std::move(value); }

    /// Gets or sets the background  of the .
    std::shared_ptr<Color> GetBackgroundColor() const { return _backgroundColor; }
    void SetBackgroundColor(std::shared_ptr<Color> value) { _backgroundColor = std::move(value); }

    /// Gets or sets the transparency of background color.
    const std::optional<double>& GetBackTransparency() const { return _backTransparency; }
    void SetBackTransparency(std::optional<double> value) { _backTransparency = std::move(value); }
    void SetBackTransparency(double value) { _backTransparency = value; }

    /// Gets or sets the transparency of foreground color.
    const std::optional<double>& GetForeTransparency() const { return _foreTransparency; }
    void SetForeTransparency(std::optional<double> value) { _foreTransparency = std::move(value); }
    void SetForeTransparency(double value) { _foreTransparency = value; }

private:
    std::string _pattern;
    std::shared_ptr<CellsColor> _backgroundCellsColor;
    std::shared_ptr<CellsColor> _foregroundCellsColor;
    std::shared_ptr<Color> _foregroundColor;
    std::shared_ptr<Color> _backgroundColor;
    std::optional<double> _backTransparency;
    std::optional<double> _foreTransparency;
};

void to_json(nlohmann::json& j, const PatternFill& v);
void from_json(const nlohmann::json& j, PatternFill& v);

} // namespace Aspose::Cells::Cloud
