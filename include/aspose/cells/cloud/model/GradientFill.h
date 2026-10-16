#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/GradientFillStop.h"

namespace Aspose::Cells::Cloud {

/// GradientFill Represents the gradient fill.
class GradientFill {
public:
    virtual ~GradientFill() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the gradient fill type.
    const std::string& GetFillType() const { return _fillType; }
    void SetFillType(const std::string& value) { _fillType = value; }

    /// Gets the gradient direction type.
    const std::string& GetDirectionType() const { return _directionType; }
    void SetDirectionType(const std::string& value) { _directionType = value; }

    /// The angle of linear fill.
    const std::optional<double>& GetAngle() const { return _angle; }
    void SetAngle(std::optional<double> value) { _angle = std::move(value); }
    void SetAngle(double value) { _angle = value; }

    /// Represents the gradient stop collection.
    const std::vector<GradientFillStop>& GetGradientStops() const { return _gradientStops; }
    void SetGradientStops(std::vector<GradientFillStop> value) { _gradientStops = std::move(value); }

private:
    std::string _fillType;
    std::string _directionType;
    std::optional<double> _angle;
    std::vector<GradientFillStop> _gradientStops;
};

void to_json(nlohmann::json& j, const GradientFill& v);
void from_json(const nlohmann::json& j, GradientFill& v);

} // namespace Aspose::Cells::Cloud
