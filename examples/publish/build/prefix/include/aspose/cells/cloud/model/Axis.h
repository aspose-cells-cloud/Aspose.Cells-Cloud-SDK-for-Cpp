#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

class Area;
class DisplayUnitLabel;
class Line;
class TickLabels;
class Title;

/// Axis Encapsulates the object that represents an axis of chart.
class Axis : public LinkElement {
public:
    virtual ~Axis() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the .
    std::shared_ptr<Area> GetArea() const { return _area; }
    void SetArea(std::shared_ptr<Area> value) { _area = std::move(value); }

    /// Represents if the value axis crosses the category axis between categories.
    const std::optional<bool>& GetAxisBetweenCategories() const { return _axisBetweenCategories; }
    void SetAxisBetweenCategories(std::optional<bool> value) { _axisBetweenCategories = std::move(value); }
    void SetAxisBetweenCategories(bool value) { _axisBetweenCategories = value; }

    /// Gets the appearance of an Axis.
    std::shared_ptr<Line> GetAxisLine() const { return _axisLine; }
    void SetAxisLine(std::shared_ptr<Line> value) { _axisLine = std::move(value); }

    /// Represents the base unit scale for the category axis.
    const std::string& GetBaseUnitScale() const { return _baseUnitScale; }
    void SetBaseUnitScale(const std::string& value) { _baseUnitScale = value; }

    /// Represents the category axis type.
    const std::string& GetCategoryType() const { return _categoryType; }
    void SetCategoryType(const std::string& value) { _categoryType = value; }

    /// Represents the point on the value axis where the category axis crosses it.
    const std::optional<double>& GetCrossAt() const { return _crossAt; }
    void SetCrossAt(std::optional<double> value) { _crossAt = std::move(value); }
    void SetCrossAt(double value) { _crossAt = value; }

    /// Represents the  on the specified axis where the other axis crosses.
    const std::string& GetCrossType() const { return _crossType; }
    void SetCrossType(const std::string& value) { _crossType = value; }

    /// Represents the unit label for the specified axis.
    const std::string& GetDisplayUnit() const { return _displayUnit; }
    void SetDisplayUnit(const std::string& value) { _displayUnit = value; }

    /// Represents a unit label on an axis in the specified chart. Unit labels are useful for charting large values— for example, in the millions or billions.
    std::shared_ptr<DisplayUnitLabel> GetDisplayUnitLabel() const { return _displayUnitLabel; }
    void SetDisplayUnitLabel(std::shared_ptr<DisplayUnitLabel> value) { _displayUnitLabel = std::move(value); }

    /// Indicates whether the labels shall be shown as multi level.
    const std::optional<bool>& GetHasMultiLevelLabels() const { return _hasMultiLevelLabels; }
    void SetHasMultiLevelLabels(std::optional<bool> value) { _hasMultiLevelLabels = std::move(value); }
    void SetHasMultiLevelLabels(bool value) { _hasMultiLevelLabels = value; }

    /// Indicates whether the major unit of the axis is automatically assigned.
    const std::optional<bool>& GetIsAutomaticMajorUnit() const { return _isAutomaticMajorUnit; }
    void SetIsAutomaticMajorUnit(std::optional<bool> value) { _isAutomaticMajorUnit = std::move(value); }
    void SetIsAutomaticMajorUnit(bool value) { _isAutomaticMajorUnit = value; }

    /// Indicates whether the max value is automatically assigned.
    const std::optional<bool>& GetIsAutomaticMaxValue() const { return _isAutomaticMaxValue; }
    void SetIsAutomaticMaxValue(std::optional<bool> value) { _isAutomaticMaxValue = std::move(value); }
    void SetIsAutomaticMaxValue(bool value) { _isAutomaticMaxValue = value; }

    /// Indicates whether the minor unit of the axis is automatically assigned.
    const std::optional<bool>& GetIsAutomaticMinorUnit() const { return _isAutomaticMinorUnit; }
    void SetIsAutomaticMinorUnit(std::optional<bool> value) { _isAutomaticMinorUnit = std::move(value); }
    void SetIsAutomaticMinorUnit(bool value) { _isAutomaticMinorUnit = value; }

    /// Indicates whether the min value is automatically assigned.
    const std::optional<bool>& GetIsAutomaticMinValue() const { return _isAutomaticMinValue; }
    void SetIsAutomaticMinValue(std::optional<bool> value) { _isAutomaticMinValue = std::move(value); }
    void SetIsAutomaticMinValue(bool value) { _isAutomaticMinValue = value; }

    /// Represents if the display unit label is shown on the specified axis.
    const std::optional<bool>& GetIsDisplayUnitLabelShown() const { return _isDisplayUnitLabelShown; }
    void SetIsDisplayUnitLabelShown(std::optional<bool> value) { _isDisplayUnitLabelShown = std::move(value); }
    void SetIsDisplayUnitLabelShown(bool value) { _isDisplayUnitLabelShown = value; }

    /// Represents if the value axis scale type is logarithmic or not.
    const std::optional<bool>& GetIsLogarithmic() const { return _isLogarithmic; }
    void SetIsLogarithmic(std::optional<bool> value) { _isLogarithmic = std::move(value); }
    void SetIsLogarithmic(bool value) { _isLogarithmic = value; }

    /// Represents if Microsoft Excel plots data points from last to first.
    const std::optional<bool>& GetIsPlotOrderReversed() const { return _isPlotOrderReversed; }
    void SetIsPlotOrderReversed(std::optional<bool> value) { _isPlotOrderReversed = std::move(value); }
    void SetIsPlotOrderReversed(bool value) { _isPlotOrderReversed = value; }

    /// Represents if the axis is visible.
    const std::optional<bool>& GetIsVisible() const { return _isVisible; }
    void SetIsVisible(std::optional<bool> value) { _isVisible = std::move(value); }
    void SetIsVisible(bool value) { _isVisible = value; }

    /// Represents the logarithmic base. Default value is 10.Only applies for Excel2007.
    const std::optional<double>& GetLogBase() const { return _logBase; }
    void SetLogBase(std::optional<double> value) { _logBase = std::move(value); }
    void SetLogBase(double value) { _logBase = value; }

    /// Represents major gridlines on a chart axis.
    std::shared_ptr<Line> GetMajorGridLines() const { return _majorGridLines; }
    void SetMajorGridLines(std::shared_ptr<Line> value) { _majorGridLines = std::move(value); }

    /// Represents the type of major tick mark for the specified axis.
    const std::string& GetMajorTickMark() const { return _majorTickMark; }
    void SetMajorTickMark(const std::string& value) { _majorTickMark = value; }

    /// Represents the major units for the axis.
    const std::optional<double>& GetMajorUnit() const { return _majorUnit; }
    void SetMajorUnit(std::optional<double> value) { _majorUnit = std::move(value); }
    void SetMajorUnit(double value) { _majorUnit = value; }

    /// Represents the major unit scale for the category axis.
    const std::string& GetMajorUnitScale() const { return _majorUnitScale; }
    void SetMajorUnitScale(const std::string& value) { _majorUnitScale = value; }

    /// Represents the maximum value on the value axis.
    const std::optional<double>& GetMaxValue() const { return _maxValue; }
    void SetMaxValue(std::optional<double> value) { _maxValue = std::move(value); }
    void SetMaxValue(double value) { _maxValue = value; }

    /// Represents minor gridlines on a chart axis.
    std::shared_ptr<Line> GetMinorGridLines() const { return _minorGridLines; }
    void SetMinorGridLines(std::shared_ptr<Line> value) { _minorGridLines = std::move(value); }

    /// Represents the type of minor tick mark for the specified axis.
    const std::string& GetMinorTickMark() const { return _minorTickMark; }
    void SetMinorTickMark(const std::string& value) { _minorTickMark = value; }

    /// Represents the minor units for the axis.
    const std::optional<double>& GetMinorUnit() const { return _minorUnit; }
    void SetMinorUnit(std::optional<double> value) { _minorUnit = std::move(value); }
    void SetMinorUnit(double value) { _minorUnit = value; }

    /// Represents the major unit scale for the category axis.
    const std::string& GetMinorUnitScale() const { return _minorUnitScale; }
    void SetMinorUnitScale(const std::string& value) { _minorUnitScale = value; }

    /// Represents the minimum value on the value axis.
    const std::optional<double>& GetMinValue() const { return _minValue; }
    void SetMinValue(std::optional<double> value) { _minValue = std::move(value); }
    void SetMinValue(double value) { _minValue = value; }

    /// Represents the position of tick-mark labels on the specified axis.
    const std::string& GetTickLabelPosition() const { return _tickLabelPosition; }
    void SetTickLabelPosition(const std::string& value) { _tickLabelPosition = value; }

    /// Returns a  object that represents the tick-mark labels for the specified axis.
    std::shared_ptr<TickLabels> GetTickLabels() const { return _tickLabels; }
    void SetTickLabels(std::shared_ptr<TickLabels> value) { _tickLabels = std::move(value); }

    /// Represents the number of categories or series between tick-mark labels. Applies only to category and series axes.
    const std::optional<int32_t>& GetTickLabelSpacing() const { return _tickLabelSpacing; }
    void SetTickLabelSpacing(std::optional<int32_t> value) { _tickLabelSpacing = std::move(value); }
    void SetTickLabelSpacing(int32_t value) { _tickLabelSpacing = value; }

    /// Returns or sets the number of categories or series between tick marks. Applies only to category and series axes.
    const std::optional<int32_t>& GetTickMarkSpacing() const { return _tickMarkSpacing; }
    void SetTickMarkSpacing(std::optional<int32_t> value) { _tickMarkSpacing = std::move(value); }
    void SetTickMarkSpacing(int32_t value) { _tickMarkSpacing = value; }

    /// Gets the axis' title.
    std::shared_ptr<Title> GetTitle() const { return _title; }
    void SetTitle(std::shared_ptr<Title> value) { _title = std::move(value); }

private:
    std::shared_ptr<Area> _area;
    std::optional<bool> _axisBetweenCategories;
    std::shared_ptr<Line> _axisLine;
    std::string _baseUnitScale;
    std::string _categoryType;
    std::optional<double> _crossAt;
    std::string _crossType;
    std::string _displayUnit;
    std::shared_ptr<DisplayUnitLabel> _displayUnitLabel;
    std::optional<bool> _hasMultiLevelLabels;
    std::optional<bool> _isAutomaticMajorUnit;
    std::optional<bool> _isAutomaticMaxValue;
    std::optional<bool> _isAutomaticMinorUnit;
    std::optional<bool> _isAutomaticMinValue;
    std::optional<bool> _isDisplayUnitLabelShown;
    std::optional<bool> _isLogarithmic;
    std::optional<bool> _isPlotOrderReversed;
    std::optional<bool> _isVisible;
    std::optional<double> _logBase;
    std::shared_ptr<Line> _majorGridLines;
    std::string _majorTickMark;
    std::optional<double> _majorUnit;
    std::string _majorUnitScale;
    std::optional<double> _maxValue;
    std::shared_ptr<Line> _minorGridLines;
    std::string _minorTickMark;
    std::optional<double> _minorUnit;
    std::string _minorUnitScale;
    std::optional<double> _minValue;
    std::string _tickLabelPosition;
    std::shared_ptr<TickLabels> _tickLabels;
    std::optional<int32_t> _tickLabelSpacing;
    std::optional<int32_t> _tickMarkSpacing;
    std::shared_ptr<Title> _title;
};

void to_json(nlohmann::json& j, const Axis& v);
void from_json(const nlohmann::json& j, Axis& v);

} // namespace Aspose::Cells::Cloud
