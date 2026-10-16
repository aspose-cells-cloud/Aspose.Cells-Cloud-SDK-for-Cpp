#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class Color;
class GradientFill;

/// Line Encapsulates the object that represents the line format.
class Line {
public:
    virtual ~Line() = default;
    virtual nlohmann::json ToJson() const;
    /// Specifies the length of the arrowhead for the begin of a line.
    const std::string& GetBeginArrowLength() const { return _beginArrowLength; }
    void SetBeginArrowLength(const std::string& value) { _beginArrowLength = value; }

    /// Specifies the width of the arrowhead for the begin of a line.
    const std::string& GetBeginArrowWidth() const { return _beginArrowWidth; }
    void SetBeginArrowWidth(const std::string& value) { _beginArrowWidth = value; }

    /// Specifies an arrowhead for the begin of a line.
    const std::string& GetBeginType() const { return _beginType; }
    void SetBeginType(const std::string& value) { _beginType = value; }

    /// Specifies the ending caps.
    const std::string& GetCapType() const { return _capType; }
    void SetCapType(const std::string& value) { _capType = value; }

    /// Represents the  of the line.
    std::shared_ptr<Color> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<Color> value) { _color = std::move(value); }

    /// Specifies the compound line type
    const std::string& GetCompoundType() const { return _compoundType; }
    void SetCompoundType(const std::string& value) { _compoundType = value; }

    /// Specifies the dash line type
    const std::string& GetDashType() const { return _dashType; }
    void SetDashType(const std::string& value) { _dashType = value; }

    /// Specifies the length of the arrowhead for the end of a line.
    const std::string& GetEndArrowLength() const { return _endArrowLength; }
    void SetEndArrowLength(const std::string& value) { _endArrowLength = value; }

    /// Specifies the width of the arrowhead for the end of a line.
    const std::string& GetEndArrowWidth() const { return _endArrowWidth; }
    void SetEndArrowWidth(const std::string& value) { _endArrowWidth = value; }

    /// Specifies an arrowhead for the end of a line.
    const std::string& GetEndType() const { return _endType; }
    void SetEndType(const std::string& value) { _endType = value; }

    /// Represents gradient fill.
    std::shared_ptr<GradientFill> GetGradientFill() const { return _gradientFill; }
    void SetGradientFill(std::shared_ptr<GradientFill> value) { _gradientFill = std::move(value); }

    /// Indicates whether this line style is auto assigned.
    const std::optional<bool>& GetIsAuto() const { return _isAuto; }
    void SetIsAuto(std::optional<bool> value) { _isAuto = std::move(value); }
    void SetIsAuto(bool value) { _isAuto = value; }

    /// Indicates whether the color of line is automatic assigned.
    const std::optional<bool>& GetIsAutomaticColor() const { return _isAutomaticColor; }
    void SetIsAutomaticColor(std::optional<bool> value) { _isAutomaticColor = std::move(value); }
    void SetIsAutomaticColor(bool value) { _isAutomaticColor = value; }

    /// Represents whether the line is visible.
    const std::optional<bool>& GetIsVisible() const { return _isVisible; }
    void SetIsVisible(std::optional<bool> value) { _isVisible = std::move(value); }
    void SetIsVisible(bool value) { _isVisible = value; }

    /// Specifies the joining caps.
    const std::string& GetJoinType() const { return _joinType; }
    void SetJoinType(const std::string& value) { _joinType = value; }

    /// Represents the style of the line.
    const std::string& GetStyle() const { return _style; }
    void SetStyle(const std::string& value) { _style = value; }

    /// Returns or sets the degree of transparency of the line as a value from 0.0 (opaque) through 1.0 (clear).
    const std::optional<double>& GetTransparency() const { return _transparency; }
    void SetTransparency(std::optional<double> value) { _transparency = std::move(value); }
    void SetTransparency(double value) { _transparency = value; }

    /// Gets or sets the  of the line.
    const std::string& GetWeight() const { return _weight; }
    void SetWeight(const std::string& value) { _weight = value; }

    /// Gets or sets the weight of the line in unit of points.
    const std::optional<double>& GetWeightPt() const { return _weightPt; }
    void SetWeightPt(std::optional<double> value) { _weightPt = std::move(value); }
    void SetWeightPt(double value) { _weightPt = value; }

private:
    std::string _beginArrowLength;
    std::string _beginArrowWidth;
    std::string _beginType;
    std::string _capType;
    std::shared_ptr<Color> _color;
    std::string _compoundType;
    std::string _dashType;
    std::string _endArrowLength;
    std::string _endArrowWidth;
    std::string _endType;
    std::shared_ptr<GradientFill> _gradientFill;
    std::optional<bool> _isAuto;
    std::optional<bool> _isAutomaticColor;
    std::optional<bool> _isVisible;
    std::string _joinType;
    std::string _style;
    std::optional<double> _transparency;
    std::string _weight;
    std::optional<double> _weightPt;
};

void to_json(nlohmann::json& j, const Line& v);
void from_json(const nlohmann::json& j, Line& v);

} // namespace Aspose::Cells::Cloud
