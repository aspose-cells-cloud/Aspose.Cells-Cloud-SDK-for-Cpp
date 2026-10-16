#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/Line.h"

namespace Aspose::Cells::Cloud {

class Link;

/// ErrorBar Represents error bar of data series.
class ErrorBar : public Line {
public:
    virtual ~ErrorBar() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "Link" of type "Link" that can be accessed and modified.
    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

    /// Represents amount of error bar. The amount must be greater than or equal to zero.
    const std::optional<double>& GetAmount() const { return _amount; }
    void SetAmount(std::optional<double> value) { _amount = std::move(value); }
    void SetAmount(double value) { _amount = value; }

    /// Represents error bar display type.
    const std::string& GetDisplayType() const { return _displayType; }
    void SetDisplayType(const std::string& value) { _displayType = value; }

    /// Represents negative error amount when error bar type is Custom.
    const std::string& GetMinusValue() const { return _minusValue; }
    void SetMinusValue(const std::string& value) { _minusValue = value; }

    /// Represents positive error amount when error bar type is Custom.
    const std::string& GetPlusValue() const { return _plusValue; }
    void SetPlusValue(const std::string& value) { _plusValue = value; }

    /// Indicates if formatting error bars with a T-top.
    const std::optional<bool>& GetShowMarkerTTop() const { return _showMarkerTTop; }
    void SetShowMarkerTTop(std::optional<bool> value) { _showMarkerTTop = std::move(value); }
    void SetShowMarkerTTop(bool value) { _showMarkerTTop = value; }

    /// Represents error bar amount type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

private:
    std::shared_ptr<Link> _link;
    std::optional<double> _amount;
    std::string _displayType;
    std::string _minusValue;
    std::string _plusValue;
    std::optional<bool> _showMarkerTTop;
    std::string _type;
};

void to_json(nlohmann::json& j, const ErrorBar& v);
void from_json(const nlohmann::json& j, ErrorBar& v);

} // namespace Aspose::Cells::Cloud
