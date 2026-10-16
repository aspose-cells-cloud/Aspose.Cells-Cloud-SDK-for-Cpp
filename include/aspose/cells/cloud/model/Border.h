#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class Color;
class ThemeColor;

/// Border Encapsulates the object that represents the cell border.
class Border {
public:
    virtual ~Border() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the cell border type.
    const std::string& GetLineStyle() const { return _lineStyle; }
    void SetLineStyle(const std::string& value) { _lineStyle = value; }

    /// Gets or sets the  of the border.
    std::shared_ptr<Color> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<Color> value) { _color = std::move(value); }

    /// This class has a property called "BorderType" of type string that can be both get and set.
    const std::string& GetBorderType() const { return _borderType; }
    void SetBorderType(const std::string& value) { _borderType = value; }

    /// Gets and sets the theme color of the border.
    std::shared_ptr<ThemeColor> GetThemeColor() const { return _themeColor; }
    void SetThemeColor(std::shared_ptr<ThemeColor> value) { _themeColor = std::move(value); }

    /// Gets and sets the color with a 32-bit ARGB value.
    const std::optional<int32_t>& GetArgbColor() const { return _argbColor; }
    void SetArgbColor(std::optional<int32_t> value) { _argbColor = std::move(value); }
    void SetArgbColor(int32_t value) { _argbColor = value; }

private:
    std::string _lineStyle;
    std::shared_ptr<Color> _color;
    std::string _borderType;
    std::shared_ptr<ThemeColor> _themeColor;
    std::optional<int32_t> _argbColor;
};

void to_json(nlohmann::json& j, const Border& v);
void from_json(const nlohmann::json& j, Border& v);

} // namespace Aspose::Cells::Cloud
