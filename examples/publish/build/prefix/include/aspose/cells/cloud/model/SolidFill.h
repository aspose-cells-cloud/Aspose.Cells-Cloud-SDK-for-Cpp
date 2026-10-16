#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

class CellsColor;
class Color;

/// SolidFill Encapsulates the object that represents solid fill format
class SolidFill {
public:
    virtual ~SolidFill() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the .
    std::shared_ptr<Color> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<Color> value) { _color = std::move(value); }

    /// Gets and sets the  object.
    std::shared_ptr<CellsColor> GetCellsColor() const { return _cellsColor; }
    void SetCellsColor(std::shared_ptr<CellsColor> value) { _cellsColor = std::move(value); }

    /// Returns or sets the degree of transparency of the area as a value from 0.0 (opaque) through 1.0 (clear).
    const std::optional<double>& GetTransparency() const { return _transparency; }
    void SetTransparency(std::optional<double> value) { _transparency = std::move(value); }
    void SetTransparency(double value) { _transparency = value; }

private:
    std::shared_ptr<Color> _color;
    std::shared_ptr<CellsColor> _cellsColor;
    std::optional<double> _transparency;
};

void to_json(nlohmann::json& j, const SolidFill& v);
void from_json(const nlohmann::json& j, SolidFill& v);

} // namespace Aspose::Cells::Cloud
