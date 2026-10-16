#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/Sparkline.h"

namespace Aspose::Cells::Cloud {

class CellsColor;

/// SparklineGroup is organized into sparkline group. A SparklineGroup contains a variable number of sparkline items.             A sparkline group specifies the type, display settings and axis settings for the sparklines.
class SparklineGroup {
public:
    virtual ~SparklineGroup() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates whether to show data in hidden rows and columns.
    const std::optional<bool>& GetDisplayHidden() const { return _displayHidden; }
    void SetDisplayHidden(std::optional<bool> value) { _displayHidden = std::move(value); }
    void SetDisplayHidden(bool value) { _displayHidden = value; }

    /// Gets and sets the color of the first point of data in the sparkline group.
    std::shared_ptr<CellsColor> GetFirstPointColor() const { return _firstPointColor; }
    void SetFirstPointColor(std::shared_ptr<CellsColor> value) { _firstPointColor = std::move(value); }

    /// Gets and sets the color of the highest points of data in the sparkline group.
    std::shared_ptr<CellsColor> GetHighPointColor() const { return _highPointColor; }
    void SetHighPointColor(std::shared_ptr<CellsColor> value) { _highPointColor = std::move(value); }

    /// Gets and sets the color of the horizontal axis in the sparkline group.
    std::shared_ptr<CellsColor> GetHorizontalAxisColor() const { return _horizontalAxisColor; }
    void SetHorizontalAxisColor(std::shared_ptr<CellsColor> value) { _horizontalAxisColor = std::move(value); }

    /// Represents the range that contains the date values for the sparkline data.
    const std::string& GetHorizontalAxisDateRange() const { return _horizontalAxisDateRange; }
    void SetHorizontalAxisDateRange(const std::string& value) { _horizontalAxisDateRange = value; }

    /// Gets and sets the color of the last point of data in the sparkline group.
    std::shared_ptr<CellsColor> GetLastPointColor() const { return _lastPointColor; }
    void SetLastPointColor(std::shared_ptr<CellsColor> value) { _lastPointColor = std::move(value); }

    /// Gets and sets the line weight in each line sparkline in the sparkline group, in the unit of points.
    const std::optional<double>& GetLineWeight() const { return _lineWeight; }
    void SetLineWeight(std::optional<double> value) { _lineWeight = std::move(value); }
    void SetLineWeight(double value) { _lineWeight = value; }

    /// Gets and sets the color of the lowest points of data in the sparkline group.
    std::shared_ptr<CellsColor> GetLowPointColor() const { return _lowPointColor; }
    void SetLowPointColor(std::shared_ptr<CellsColor> value) { _lowPointColor = std::move(value); }

    /// Gets and sets the color of points in each line sparkline in the sparkline group.
    std::shared_ptr<CellsColor> GetMarkersColor() const { return _markersColor; }
    void SetMarkersColor(std::shared_ptr<CellsColor> value) { _markersColor = std::move(value); }

    /// Gets and sets the color of the negative values on the sparkline group.
    std::shared_ptr<CellsColor> GetNegativePointsColor() const { return _negativePointsColor; }
    void SetNegativePointsColor(std::shared_ptr<CellsColor> value) { _negativePointsColor = std::move(value); }

    /// Indicates how to plot empty cells.
    const std::string& GetPlotEmptyCellsType() const { return _plotEmptyCellsType; }
    void SetPlotEmptyCellsType(const std::string& value) { _plotEmptyCellsType = value; }

    /// Indicates whether the plot data is right to left.
    const std::optional<bool>& GetPlotRightToLeft() const { return _plotRightToLeft; }
    void SetPlotRightToLeft(std::optional<bool> value) { _plotRightToLeft = std::move(value); }
    void SetPlotRightToLeft(bool value) { _plotRightToLeft = value; }

    /// Gets and sets the preset style type of the sparkline group.
    const std::string& GetPresetStyle() const { return _presetStyle; }
    void SetPresetStyle(const std::string& value) { _presetStyle = value; }

    /// Gets and sets the color of the sparklines in the sparkline group.
    std::shared_ptr<CellsColor> GetSeriesColor() const { return _seriesColor; }
    void SetSeriesColor(std::shared_ptr<CellsColor> value) { _seriesColor = std::move(value); }

    /// Indicates whether to highlight the first point of data in the sparkline group.
    const std::optional<bool>& GetShowFirstPoint() const { return _showFirstPoint; }
    void SetShowFirstPoint(std::optional<bool> value) { _showFirstPoint = std::move(value); }
    void SetShowFirstPoint(bool value) { _showFirstPoint = value; }

    /// Indicates whether to highlight the highest points of data in the sparkline group.
    const std::optional<bool>& GetShowHighPoint() const { return _showHighPoint; }
    void SetShowHighPoint(std::optional<bool> value) { _showHighPoint = std::move(value); }
    void SetShowHighPoint(bool value) { _showHighPoint = value; }

    /// Indicates whether to show the sparkline horizontal axis. The horizontal axis appears if the sparkline has data that crosses the zero axis.
    const std::optional<bool>& GetShowHorizontalAxis() const { return _showHorizontalAxis; }
    void SetShowHorizontalAxis(std::optional<bool> value) { _showHorizontalAxis = std::move(value); }
    void SetShowHorizontalAxis(bool value) { _showHorizontalAxis = value; }

    /// Indicates whether to highlight the last point of data in the sparkline group.
    const std::optional<bool>& GetShowLastPoint() const { return _showLastPoint; }
    void SetShowLastPoint(std::optional<bool> value) { _showLastPoint = std::move(value); }
    void SetShowLastPoint(bool value) { _showLastPoint = value; }

    /// Indicates whether to highlight the lowest points of data in the sparkline group.
    const std::optional<bool>& GetShowLowPoint() const { return _showLowPoint; }
    void SetShowLowPoint(std::optional<bool> value) { _showLowPoint = std::move(value); }
    void SetShowLowPoint(bool value) { _showLowPoint = value; }

    /// Indicates whether to highlight each point in each line sparkline in the sparkline group.
    const std::optional<bool>& GetShowMarkers() const { return _showMarkers; }
    void SetShowMarkers(std::optional<bool> value) { _showMarkers = std::move(value); }
    void SetShowMarkers(bool value) { _showMarkers = value; }

    /// Indicates whether to highlight the negative values on the sparkline group with a different color or marker.
    const std::optional<bool>& GetShowNegativePoints() const { return _showNegativePoints; }
    void SetShowNegativePoints(std::optional<bool> value) { _showNegativePoints = std::move(value); }
    void SetShowNegativePoints(bool value) { _showNegativePoints = value; }

    /// Gets the collection of  object.
    const std::vector<Sparkline>& GetSparklineCollection() const { return _sparklineCollection; }
    void SetSparklineCollection(std::vector<Sparkline> value) { _sparklineCollection = std::move(value); }

    /// Indicates the sparkline type of the sparkline group.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Gets and sets the custom maximum value for the vertical axis.
    const std::optional<double>& GetVerticalAxisMaxValue() const { return _verticalAxisMaxValue; }
    void SetVerticalAxisMaxValue(std::optional<double> value) { _verticalAxisMaxValue = std::move(value); }
    void SetVerticalAxisMaxValue(double value) { _verticalAxisMaxValue = value; }

    /// Represents the vertical axis maximum value type.
    const std::string& GetVerticalAxisMaxValueType() const { return _verticalAxisMaxValueType; }
    void SetVerticalAxisMaxValueType(const std::string& value) { _verticalAxisMaxValueType = value; }

    /// Gets and sets the custom minimum value for the vertical axis.
    const std::optional<double>& GetVerticalAxisMinValue() const { return _verticalAxisMinValue; }
    void SetVerticalAxisMinValue(std::optional<double> value) { _verticalAxisMinValue = std::move(value); }
    void SetVerticalAxisMinValue(double value) { _verticalAxisMinValue = value; }

    /// Represents the vertical axis minimum value type.
    const std::string& GetVerticalAxisMinValueType() const { return _verticalAxisMinValueType; }
    void SetVerticalAxisMinValueType(const std::string& value) { _verticalAxisMinValueType = value; }

private:
    std::optional<bool> _displayHidden;
    std::shared_ptr<CellsColor> _firstPointColor;
    std::shared_ptr<CellsColor> _highPointColor;
    std::shared_ptr<CellsColor> _horizontalAxisColor;
    std::string _horizontalAxisDateRange;
    std::shared_ptr<CellsColor> _lastPointColor;
    std::optional<double> _lineWeight;
    std::shared_ptr<CellsColor> _lowPointColor;
    std::shared_ptr<CellsColor> _markersColor;
    std::shared_ptr<CellsColor> _negativePointsColor;
    std::string _plotEmptyCellsType;
    std::optional<bool> _plotRightToLeft;
    std::string _presetStyle;
    std::shared_ptr<CellsColor> _seriesColor;
    std::optional<bool> _showFirstPoint;
    std::optional<bool> _showHighPoint;
    std::optional<bool> _showHorizontalAxis;
    std::optional<bool> _showLastPoint;
    std::optional<bool> _showLowPoint;
    std::optional<bool> _showMarkers;
    std::optional<bool> _showNegativePoints;
    std::vector<Sparkline> _sparklineCollection;
    std::string _type;
    std::optional<double> _verticalAxisMaxValue;
    std::string _verticalAxisMaxValueType;
    std::optional<double> _verticalAxisMinValue;
    std::string _verticalAxisMinValueType;
};

void to_json(nlohmann::json& j, const SparklineGroup& v);
void from_json(const nlohmann::json& j, SparklineGroup& v);

} // namespace Aspose::Cells::Cloud
