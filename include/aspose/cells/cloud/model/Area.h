#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class Color;
class FillFormat;

/// Area Encapsulates the object that represents an area format.
class Area {
public:
    virtual ~Area() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the background  of the .
    std::shared_ptr<Color> GetBackgroundColor() const { return _backgroundColor; }
    void SetBackgroundColor(std::shared_ptr<Color> value) { _backgroundColor = std::move(value); }

    /// Represents a  object that contains fill formatting properties for the specified chart or shape.
    std::shared_ptr<FillFormat> GetFillFormat() const { return _fillFormat; }
    void SetFillFormat(std::shared_ptr<FillFormat> value) { _fillFormat = std::move(value); }

    /// Gets or sets the foreground .
    std::shared_ptr<Color> GetForegroundColor() const { return _foregroundColor; }
    void SetForegroundColor(std::shared_ptr<Color> value) { _foregroundColor = std::move(value); }

    /// This class has a property named "Format" of type string with both getter and setter methods.
    const std::string& GetFormat() const { return _format; }
    void SetFormat(const std::string& value) { _format = value; }

    /// If the property is true and the value of chart point is a negative number, the foreground color and background color will be exchanged.
    const std::optional<bool>& GetInvertIfNegative() const { return _invertIfNegative; }
    void SetInvertIfNegative(std::optional<bool> value) { _invertIfNegative = std::move(value); }
    void SetInvertIfNegative(bool value) { _invertIfNegative = value; }

    /// Returns or sets the degree of transparency of the area as a value from 0.0 (opaque) through 1.0 (clear).
    const std::optional<double>& GetTransparency() const { return _transparency; }
    void SetTransparency(std::optional<double> value) { _transparency = std::move(value); }
    void SetTransparency(double value) { _transparency = value; }

private:
    std::shared_ptr<Color> _backgroundColor;
    std::shared_ptr<FillFormat> _fillFormat;
    std::shared_ptr<Color> _foregroundColor;
    std::string _format;
    std::optional<bool> _invertIfNegative;
    std::optional<double> _transparency;
};

void to_json(nlohmann::json& j, const Area& v);
void from_json(const nlohmann::json& j, Area& v);

} // namespace Aspose::Cells::Cloud
