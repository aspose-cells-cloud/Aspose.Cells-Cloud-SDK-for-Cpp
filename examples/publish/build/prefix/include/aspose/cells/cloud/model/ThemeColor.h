#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// ThemeColor Represents a theme color.
class ThemeColor {
public:
    virtual ~ThemeColor() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the theme type.
    const std::string& GetColorType() const { return _colorType; }
    void SetColorType(const std::string& value) { _colorType = value; }

    /// Gets and sets the tint value.
    const std::optional<double>& GetTint() const { return _tint; }
    void SetTint(std::optional<double> value) { _tint = std::move(value); }
    void SetTint(double value) { _tint = value; }

private:
    std::string _colorType;
    std::optional<double> _tint;
};

void to_json(nlohmann::json& j, const ThemeColor& v);
void from_json(const nlohmann::json& j, ThemeColor& v);

} // namespace Aspose::Cells::Cloud
