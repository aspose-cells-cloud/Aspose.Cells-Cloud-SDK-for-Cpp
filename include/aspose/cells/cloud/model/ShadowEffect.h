#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class CellsColor;

/// ShadowEffect This class specifies the shadow effect of the chart element or shape.
class ShadowEffect {
public:
    virtual ~ShadowEffect() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the lighting angle. Range from 0 to 359.9 degrees.
    const std::optional<double>& GetAngle() const { return _angle; }
    void SetAngle(std::optional<double> value) { _angle = std::move(value); }
    void SetAngle(double value) { _angle = value; }

    /// Gets and sets the blur of the shadow. Range from 0 to 100 points.
    const std::optional<double>& GetBlur() const { return _blur; }
    void SetBlur(std::optional<double> value) { _blur = std::move(value); }
    void SetBlur(double value) { _blur = value; }

    /// Gets and sets the color of the shadow.
    std::shared_ptr<CellsColor> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<CellsColor> value) { _color = std::move(value); }

    /// Gets and sets the distance of the shadow. Range from 0 to 200 points.
    const std::optional<double>& GetDistance() const { return _distance; }
    void SetDistance(std::optional<double> value) { _distance = std::move(value); }
    void SetDistance(double value) { _distance = value; }

    /// Gets and sets the preset shadow type of the shadow.
    const std::string& GetPresetType() const { return _presetType; }
    void SetPresetType(const std::string& value) { _presetType = value; }

    /// Gets and sets the size of the shadow. Range from 0 to 2.0. Meaningless in inner shadow.
    const std::optional<double>& GetSize() const { return _size; }
    void SetSize(std::optional<double> value) { _size = std::move(value); }
    void SetSize(double value) { _size = value; }

    /// Gets and sets the degree of transparency of the shadow. Range from 0.0 (opaque) to 1.0 (clear).
    const std::optional<double>& GetTransparency() const { return _transparency; }
    void SetTransparency(std::optional<double> value) { _transparency = std::move(value); }
    void SetTransparency(double value) { _transparency = value; }

private:
    std::optional<double> _angle;
    std::optional<double> _blur;
    std::shared_ptr<CellsColor> _color;
    std::optional<double> _distance;
    std::string _presetType;
    std::optional<double> _size;
    std::optional<double> _transparency;
};

void to_json(nlohmann::json& j, const ShadowEffect& v);
void from_json(const nlohmann::json& j, ShadowEffect& v);

} // namespace Aspose::Cells::Cloud
