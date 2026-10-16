#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/FillFormat.h"

namespace Aspose::Cells::Cloud {

/// LineFormat Represents all setting of the line.
class LineFormat : public FillFormat {
public:
    virtual ~LineFormat() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the begin arrow length type of the line.
    const std::string& GetBeginArrowheadLength() const { return _beginArrowheadLength; }
    void SetBeginArrowheadLength(const std::string& value) { _beginArrowheadLength = value; }

    /// Gets and sets the begin arrow type of the line.
    const std::string& GetBeginArrowheadStyle() const { return _beginArrowheadStyle; }
    void SetBeginArrowheadStyle(const std::string& value) { _beginArrowheadStyle = value; }

    /// Gets and sets the begin arrow width type of the line.
    const std::string& GetBeginArrowheadWidth() const { return _beginArrowheadWidth; }
    void SetBeginArrowheadWidth(const std::string& value) { _beginArrowheadWidth = value; }

    /// Specifies the ending caps.
    const std::string& GetCapType() const { return _capType; }
    void SetCapType(const std::string& value) { _capType = value; }

    /// Specifies the line compound type.
    const std::string& GetCompoundType() const { return _compoundType; }
    void SetCompoundType(const std::string& value) { _compoundType = value; }

    /// Specifies the line dash type.
    const std::string& GetDashStyle() const { return _dashStyle; }
    void SetDashStyle(const std::string& value) { _dashStyle = value; }

    /// Gets and sets the end arrow length type of the line.
    const std::string& GetEndArrowheadLength() const { return _endArrowheadLength; }
    void SetEndArrowheadLength(const std::string& value) { _endArrowheadLength = value; }

    /// Gets and sets the end arrow type of the line.
    const std::string& GetEndArrowheadStyle() const { return _endArrowheadStyle; }
    void SetEndArrowheadStyle(const std::string& value) { _endArrowheadStyle = value; }

    /// Gets and sets the end arrow width type of the line.
    const std::string& GetEndArrowheadWidth() const { return _endArrowheadWidth; }
    void SetEndArrowheadWidth(const std::string& value) { _endArrowheadWidth = value; }

    /// Specifies the line join type.
    const std::string& GetJoinType() const { return _joinType; }
    void SetJoinType(const std::string& value) { _joinType = value; }

    /// Gets or sets the weight of the line in unit of points.
    const std::optional<double>& GetWeight() const { return _weight; }
    void SetWeight(std::optional<double> value) { _weight = std::move(value); }
    void SetWeight(double value) { _weight = value; }

private:
    std::string _beginArrowheadLength;
    std::string _beginArrowheadStyle;
    std::string _beginArrowheadWidth;
    std::string _capType;
    std::string _compoundType;
    std::string _dashStyle;
    std::string _endArrowheadLength;
    std::string _endArrowheadStyle;
    std::string _endArrowheadWidth;
    std::string _joinType;
    std::optional<double> _weight;
};

void to_json(nlohmann::json& j, const LineFormat& v);
void from_json(const nlohmann::json& j, LineFormat& v);

} // namespace Aspose::Cells::Cloud
