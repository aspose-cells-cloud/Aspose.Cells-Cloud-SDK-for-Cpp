#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class Color;
class Range;

/// RangeSetOutlineBorderRequest Indicates range set outline border request.
class RangeSetOutlineBorderRequest {
public:
    virtual ~RangeSetOutlineBorderRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Encapsulates the object that represents a range of cells within a spreadsheet.
    std::shared_ptr<Range> GetRange() const { return _range; }
    void SetRange(std::shared_ptr<Range> value) { _range = std::move(value); }

    /// LeftBorder, RightBorder, TopBorder, BottomBorder, DiagonalDown, DiagonalUp, Vertical and Horizontal.
    const std::string& GetBorderEdge() const { return _borderEdge; }
    void SetBorderEdge(const std::string& value) { _borderEdge = value; }

    /// None, Thin, Medium, Dashed, Dotted, Thick, Double, Hair, MediumDashed, DashDot, MediumDashDot, DashDotDot, MediumDashDotDot and SlantedDashDot.
    const std::string& GetBorderStyle() const { return _borderStyle; }
    void SetBorderStyle(const std::string& value) { _borderStyle = value; }

    /// Border color.
    std::shared_ptr<Color> GetBorderColor() const { return _borderColor; }
    void SetBorderColor(std::shared_ptr<Color> value) { _borderColor = std::move(value); }

private:
    std::shared_ptr<Range> _range;
    std::string _borderEdge;
    std::string _borderStyle;
    std::shared_ptr<Color> _borderColor;
};

void to_json(nlohmann::json& j, const RangeSetOutlineBorderRequest& v);
void from_json(const nlohmann::json& j, RangeSetOutlineBorderRequest& v);

} // namespace Aspose::Cells::Cloud
