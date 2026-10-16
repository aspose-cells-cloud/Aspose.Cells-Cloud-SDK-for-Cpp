#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

class Color;

/// GradientFillStop Class summary: Understanding the various features and tools available in Adobe Illustrator to create dynamic and professional vector graphics, including shapes, text, brushes, gradients, and layers.
class GradientFillStop {
public:
    virtual ~GradientFillStop() = default;
    virtual nlohmann::json ToJson() const;
    /// Color property of type DTO.Color that has a getter and a setter.
    std::shared_ptr<Color> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<Color> value) { _color = std::move(value); }

    const std::optional<double>& GetPosition() const { return _position; }
    void SetPosition(std::optional<double> value) { _position = std::move(value); }
    void SetPosition(double value) { _position = value; }

    const std::optional<double>& GetTransparency() const { return _transparency; }
    void SetTransparency(std::optional<double> value) { _transparency = std::move(value); }
    void SetTransparency(double value) { _transparency = value; }

private:
    std::shared_ptr<Color> _color;
    std::optional<double> _position;
    std::optional<double> _transparency;
};

void to_json(nlohmann::json& j, const GradientFillStop& v);
void from_json(const nlohmann::json& j, GradientFillStop& v);

} // namespace Aspose::Cells::Cloud
