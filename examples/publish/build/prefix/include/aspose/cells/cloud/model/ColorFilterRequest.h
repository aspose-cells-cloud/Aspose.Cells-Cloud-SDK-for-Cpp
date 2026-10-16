#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class CellsColor;

/// ColorFilterRequest Indicates color filter request
class ColorFilterRequest {
public:
    virtual ~ColorFilterRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the fill pattern type
    const std::string& GetPattern() const { return _pattern; }
    void SetPattern(const std::string& value) { _pattern = value; }

    /// Foreground color
    std::shared_ptr<CellsColor> GetForegroundColor() const { return _foregroundColor; }
    void SetForegroundColor(std::shared_ptr<CellsColor> value) { _foregroundColor = std::move(value); }

    /// Background color
    std::shared_ptr<CellsColor> GetBackgroundColor() const { return _backgroundColor; }
    void SetBackgroundColor(std::shared_ptr<CellsColor> value) { _backgroundColor = std::move(value); }

private:
    std::string _pattern;
    std::shared_ptr<CellsColor> _foregroundColor;
    std::shared_ptr<CellsColor> _backgroundColor;
};

void to_json(nlohmann::json& j, const ColorFilterRequest& v);
void from_json(const nlohmann::json& j, ColorFilterRequest& v);

} // namespace Aspose::Cells::Cloud
