#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/Floor.h"

namespace Aspose::Cells::Cloud {

class Color;
class FillFormat;

/// Walls Encapsulates the object that represents the walls of a 3-D chart.
class Walls : public Floor {
public:
    virtual ~Walls() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the x coordinate of the left-bottom corner of Wall center in units of 1/4000 of chart's width after calls Chart.Calculate() method.
    const std::optional<int32_t>& GetCenterX() const { return _centerX; }
    void SetCenterX(std::optional<int32_t> value) { _centerX = std::move(value); }
    void SetCenterX(int32_t value) { _centerX = value; }

    /// Gets the y coordinate of the left-bottom corner of Wall center in units of 1/4000 of chart's height after calls Chart.Calculate() method.
    const std::optional<int32_t>& GetCenterY() const { return _centerY; }
    void SetCenterY(std::optional<int32_t> value) { _centerY = std::move(value); }
    void SetCenterY(int32_t value) { _centerY = value; }

    /// Gets the depth front to back in units of 1/4000 of chart's width after calls Chart.Calculate() method.
    const std::optional<int32_t>& GetDepth() const { return _depth; }
    void SetDepth(std::optional<int32_t> value) { _depth = std::move(value); }
    void SetDepth(int32_t value) { _depth = value; }

    /// Gets the height of top to bottom in units of 1/4000 of chart's height after calls Chart.Calculate() method.
    const std::optional<int32_t>& GetHeight() const { return _height; }
    void SetHeight(std::optional<int32_t> value) { _height = std::move(value); }
    void SetHeight(int32_t value) { _height = value; }

    /// Gets the width of left to right in units of 1/4000 of chart's width after calls Chart.Calculate() method.
    const std::optional<int32_t>& GetWidth() const { return _width; }
    void SetWidth(std::optional<int32_t> value) { _width = std::move(value); }
    void SetWidth(int32_t value) { _width = value; }

    std::shared_ptr<Color> GetBackgroundColor() const { return _backgroundColor; }
    void SetBackgroundColor(std::shared_ptr<Color> value) { _backgroundColor = std::move(value); }

    std::shared_ptr<FillFormat> GetFillFormat() const { return _fillFormat; }
    void SetFillFormat(std::shared_ptr<FillFormat> value) { _fillFormat = std::move(value); }

    std::shared_ptr<Color> GetForegroundColor() const { return _foregroundColor; }
    void SetForegroundColor(std::shared_ptr<Color> value) { _foregroundColor = std::move(value); }

    const std::string& GetFormat() const { return _format; }
    void SetFormat(const std::string& value) { _format = value; }

    const std::optional<bool>& GetInvertIfNegative() const { return _invertIfNegative; }
    void SetInvertIfNegative(std::optional<bool> value) { _invertIfNegative = std::move(value); }
    void SetInvertIfNegative(bool value) { _invertIfNegative = value; }

    const std::optional<double>& GetTransparency() const { return _transparency; }
    void SetTransparency(std::optional<double> value) { _transparency = std::move(value); }
    void SetTransparency(double value) { _transparency = value; }

private:
    std::optional<int32_t> _centerX;
    std::optional<int32_t> _centerY;
    std::optional<int32_t> _depth;
    std::optional<int32_t> _height;
    std::optional<int32_t> _width;
    std::shared_ptr<Color> _backgroundColor;
    std::shared_ptr<FillFormat> _fillFormat;
    std::shared_ptr<Color> _foregroundColor;
    std::string _format;
    std::optional<bool> _invertIfNegative;
    std::optional<double> _transparency;
};

void to_json(nlohmann::json& j, const Walls& v);
void from_json(const nlohmann::json& j, Walls& v);

} // namespace Aspose::Cells::Cloud
