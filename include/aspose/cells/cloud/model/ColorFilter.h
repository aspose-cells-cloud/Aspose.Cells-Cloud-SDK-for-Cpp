#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class CellsColor;

/// ColorFilter Color filter.
class ColorFilter {
public:
    virtual ~ColorFilter() = default;
    virtual nlohmann::json ToJson() const;
    /// Whether filter by the cell's fill color.
    const std::optional<bool>& GetFilterByFillColor() const { return _filterByFillColor; }
    void SetFilterByFillColor(std::optional<bool> value) { _filterByFillColor = std::move(value); }
    void SetFilterByFillColor(bool value) { _filterByFillColor = value; }

    /// A property "Pattern" of type string with a getter and setter is defined.
    const std::string& GetPattern() const { return _pattern; }
    void SetPattern(const std::string& value) { _pattern = value; }

    std::shared_ptr<CellsColor> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<CellsColor> value) { _color = std::move(value); }

    std::shared_ptr<CellsColor> GetForegroundColorColor() const { return _foregroundColorColor; }
    void SetForegroundColorColor(std::shared_ptr<CellsColor> value) { _foregroundColorColor = std::move(value); }

    std::shared_ptr<CellsColor> GetBackgroundColor() const { return _backgroundColor; }
    void SetBackgroundColor(std::shared_ptr<CellsColor> value) { _backgroundColor = std::move(value); }

private:
    std::optional<bool> _filterByFillColor;
    std::string _pattern;
    std::shared_ptr<CellsColor> _color;
    std::shared_ptr<CellsColor> _foregroundColorColor;
    std::shared_ptr<CellsColor> _backgroundColor;
};

void to_json(nlohmann::json& j, const ColorFilter& v);
void from_json(const nlohmann::json& j, ColorFilter& v);

} // namespace Aspose::Cells::Cloud
