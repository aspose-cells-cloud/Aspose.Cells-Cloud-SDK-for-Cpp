#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class Color;

/// NegativeBarFormat Represents the color settings of the data bars for negative values that are defined by a data bar conditional formating rule.
class NegativeBarFormat {
public:
    virtual ~NegativeBarFormat() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets a FormatColor object that you can use to specify the border color for negative data bars.
    std::shared_ptr<Color> GetBorderColor() const { return _borderColor; }
    void SetBorderColor(std::shared_ptr<Color> value) { _borderColor = std::move(value); }

    /// Gets whether to use the same border color as positive data bars.
    const std::string& GetBorderColorType() const { return _borderColorType; }
    void SetBorderColorType(const std::string& value) { _borderColorType = value; }

    /// Gets or sets a FormatColor object that you can use to specify the fill color for negative data bars.
    std::shared_ptr<Color> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<Color> value) { _color = std::move(value); }

    /// Gets or sets whether to use the same fill color as positive data bars.
    const std::string& GetColorType() const { return _colorType; }
    void SetColorType(const std::string& value) { _colorType = value; }

private:
    std::shared_ptr<Color> _borderColor;
    std::string _borderColorType;
    std::shared_ptr<Color> _color;
    std::string _colorType;
};

void to_json(nlohmann::json& j, const NegativeBarFormat& v);
void from_json(const nlohmann::json& j, NegativeBarFormat& v);

} // namespace Aspose::Cells::Cloud
