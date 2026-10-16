#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/Border.h"

namespace Aspose::Cells::Cloud {

class Color;
class Font;
class ThemeColor;

/// Style Represents display style of excel document,such as font,color,alignment,border,etc.            The Style object contains all style attributes (font, number format, alignment, and so on) as properties.
class Style {
public:
    virtual ~Style() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets a  object.
    std::shared_ptr<Font> GetFont() const { return _font; }
    void SetFont(std::shared_ptr<Font> value) { _font = std::move(value); }

    /// Gets or sets the name of the style.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Gets and sets the culture-dependent pattern string for number format. If no number format has been set for this object, null will be returned. If number format is builtin, the pattern string corresponding to the builtin number will be returned.
    const std::string& GetCultureCustom() const { return _cultureCustom; }
    void SetCultureCustom(const std::string& value) { _cultureCustom = value; }

    /// Represents the custom number format string of this style object. If the custom number format is not set(For example, the number format is builtin), "" will be returned.
    const std::string& GetCustom() const { return _custom; }
    void SetCustom(const std::string& value) { _custom = value; }

    /// Gets or sets a style's background color.
    std::shared_ptr<Color> GetBackgroundColor() const { return _backgroundColor; }
    void SetBackgroundColor(std::shared_ptr<Color> value) { _backgroundColor = std::move(value); }

    /// Gets or sets a style's foreground color.
    std::shared_ptr<Color> GetForegroundColor() const { return _foregroundColor; }
    void SetForegroundColor(std::shared_ptr<Color> value) { _foregroundColor = std::move(value); }

    /// Represents if the formula will be hidden when the worksheet is protected.
    const std::optional<bool>& GetIsFormulaHidden() const { return _isFormulaHidden; }
    void SetIsFormulaHidden(std::optional<bool> value) { _isFormulaHidden = std::move(value); }
    void SetIsFormulaHidden(bool value) { _isFormulaHidden = value; }

    /// Indicates whether the number format is a date format.
    const std::optional<bool>& GetIsDateTime() const { return _isDateTime; }
    void SetIsDateTime(std::optional<bool> value) { _isDateTime = std::move(value); }
    void SetIsDateTime(bool value) { _isDateTime = value; }

    /// Gets or sets a value indicating whether the text within a cell is wrapped.
    const std::optional<bool>& GetIsTextWrapped() const { return _isTextWrapped; }
    void SetIsTextWrapped(std::optional<bool> value) { _isTextWrapped = std::move(value); }
    void SetIsTextWrapped(bool value) { _isTextWrapped = value; }

    /// Indicates whether the cell shading is a gradient pattern.
    const std::optional<bool>& GetIsGradient() const { return _isGradient; }
    void SetIsGradient(std::optional<bool> value) { _isGradient = std::move(value); }
    void SetIsGradient(bool value) { _isGradient = value; }

    /// Gets or sets a value indicating whether a cell can be modified or not.
    const std::optional<bool>& GetIsLocked() const { return _isLocked; }
    void SetIsLocked(std::optional<bool> value) { _isLocked = std::move(value); }
    void SetIsLocked(bool value) { _isLocked = value; }

    /// Indicates whether the number format is a percent format.
    const std::optional<bool>& GetIsPercent() const { return _isPercent; }
    void SetIsPercent(std::optional<bool> value) { _isPercent = std::move(value); }
    void SetIsPercent(bool value) { _isPercent = value; }

    /// Represents if text automatically shrinks to fit in the available column width.
    const std::optional<bool>& GetShrinkToFit() const { return _shrinkToFit; }
    void SetShrinkToFit(std::optional<bool> value) { _shrinkToFit = std::move(value); }
    void SetShrinkToFit(bool value) { _shrinkToFit = value; }

    /// Represents the indent level for the cell or range. Can only be an integer from 0 to 250.
    const std::optional<int32_t>& GetIndentLevel() const { return _indentLevel; }
    void SetIndentLevel(std::optional<int32_t> value) { _indentLevel = std::move(value); }
    void SetIndentLevel(int32_t value) { _indentLevel = value; }

    /// Gets or sets the display format of numbers and dates. The formatting patterns are different for different regions.
    const std::optional<int32_t>& GetNumber() const { return _number; }
    void SetNumber(std::optional<int32_t> value) { _number = std::move(value); }
    void SetNumber(int32_t value) { _number = value; }

    /// Represents text rotation angle.
    const std::optional<int32_t>& GetRotationAngle() const { return _rotationAngle; }
    void SetRotationAngle(std::optional<int32_t> value) { _rotationAngle = std::move(value); }
    void SetRotationAngle(int32_t value) { _rotationAngle = value; }

    /// Gets or sets the cell background pattern type.
    const std::string& GetPattern() const { return _pattern; }
    void SetPattern(const std::string& value) { _pattern = value; }

    /// Represents text reading order.
    const std::string& GetTextDirection() const { return _textDirection; }
    void SetTextDirection(const std::string& value) { _textDirection = value; }

    /// Gets or sets the vertical alignment type of the text in a cell.
    const std::string& GetVerticalAlignment() const { return _verticalAlignment; }
    void SetVerticalAlignment(const std::string& value) { _verticalAlignment = value; }

    /// Gets or sets the horizontal alignment type of the text in a cell.
    const std::string& GetHorizontalAlignment() const { return _horizontalAlignment; }
    void SetHorizontalAlignment(const std::string& value) { _horizontalAlignment = value; }

    /// A public property named `BorderCollection` that is a list of `Border` objects.
    const std::vector<Border>& GetBorderCollection() const { return _borderCollection; }
    void SetBorderCollection(std::vector<Border> value) { _borderCollection = std::move(value); }

    /// Gets and sets the background theme color.
    std::shared_ptr<ThemeColor> GetBackgroundThemeColor() const { return _backgroundThemeColor; }
    void SetBackgroundThemeColor(std::shared_ptr<ThemeColor> value) { _backgroundThemeColor = std::move(value); }

    /// Gets and sets the foreground theme color.
    std::shared_ptr<ThemeColor> GetForegroundThemeColor() const { return _foregroundThemeColor; }
    void SetForegroundThemeColor(std::shared_ptr<ThemeColor> value) { _foregroundThemeColor = std::move(value); }

private:
    std::shared_ptr<Font> _font;
    std::string _name;
    std::string _cultureCustom;
    std::string _custom;
    std::shared_ptr<Color> _backgroundColor;
    std::shared_ptr<Color> _foregroundColor;
    std::optional<bool> _isFormulaHidden;
    std::optional<bool> _isDateTime;
    std::optional<bool> _isTextWrapped;
    std::optional<bool> _isGradient;
    std::optional<bool> _isLocked;
    std::optional<bool> _isPercent;
    std::optional<bool> _shrinkToFit;
    std::optional<int32_t> _indentLevel;
    std::optional<int32_t> _number;
    std::optional<int32_t> _rotationAngle;
    std::string _pattern;
    std::string _textDirection;
    std::string _verticalAlignment;
    std::string _horizontalAlignment;
    std::vector<Border> _borderCollection;
    std::shared_ptr<ThemeColor> _backgroundThemeColor;
    std::shared_ptr<ThemeColor> _foregroundThemeColor;
};

void to_json(nlohmann::json& j, const Style& v);
void from_json(const nlohmann::json& j, Style& v);

} // namespace Aspose::Cells::Cloud
