#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class Color;
class ThemeColor;

/// CellsColor Represents all types of color.
class CellsColor {
public:
    virtual ~CellsColor() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the RGB color.
    std::shared_ptr<Color> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<Color> value) { _color = std::move(value); }

    /// Gets and sets the color index in the color palette. Only applies of indexed color.
    const std::optional<int32_t>& GetColorIndex() const { return _colorIndex; }
    void SetColorIndex(std::optional<int32_t> value) { _colorIndex = std::move(value); }
    void SetColorIndex(int32_t value) { _colorIndex = value; }

    /// Gets and set the color which should apply to cell or shape.
    const std::optional<bool>& GetIsShapeColor() const { return _isShapeColor; }
    void SetIsShapeColor(std::optional<bool> value) { _isShapeColor = std::move(value); }
    void SetIsShapeColor(bool value) { _isShapeColor = value; }

    /// Set the tint of the shape color
    const std::optional<double>& GetTint() const { return _tint; }
    void SetTint(std::optional<double> value) { _tint = std::move(value); }
    void SetTint(double value) { _tint = value; }

    /// Gets and sets the color from a 32-bit ARGB value.
    const std::optional<int32_t>& GetArgb() const { return _argb; }
    void SetArgb(std::optional<int32_t> value) { _argb = std::move(value); }
    void SetArgb(int32_t value) { _argb = value; }

    /// Gets the theme color. Only applies for theme color type.
    std::shared_ptr<ThemeColor> GetThemeColor() const { return _themeColor; }
    void SetThemeColor(std::shared_ptr<ThemeColor> value) { _themeColor = std::move(value); }

    /// The color type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Gets and sets transparency as a value from 0.0 (opaque) through 1.0 (clear).
    const std::optional<double>& GetTransparency() const { return _transparency; }
    void SetTransparency(std::optional<double> value) { _transparency = std::move(value); }
    void SetTransparency(double value) { _transparency = value; }

private:
    std::shared_ptr<Color> _color;
    std::optional<int32_t> _colorIndex;
    std::optional<bool> _isShapeColor;
    std::optional<double> _tint;
    std::optional<int32_t> _argb;
    std::shared_ptr<ThemeColor> _themeColor;
    std::string _type;
    std::optional<double> _transparency;
};

void to_json(nlohmann::json& j, const CellsColor& v);
void from_json(const nlohmann::json& j, CellsColor& v);

} // namespace Aspose::Cells::Cloud
