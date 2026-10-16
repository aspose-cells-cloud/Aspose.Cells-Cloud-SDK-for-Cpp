#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

class Area;
class DataLabels;
class DropBars;
class ErrorBar;
class LegendEntry;
class Line;
class Marker;
class Trendlines;

/// Series Encapsulates the object that represents a single data series in a chart.
class Series : public LinkElement {
public:
    virtual ~Series() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents the background area of Series object.
    std::shared_ptr<Area> GetArea() const { return _area; }
    void SetArea(std::shared_ptr<Area> value) { _area = std::move(value); }

    /// Gets or sets the 3D shape type used with the 3-D bar or column chart.
    const std::string& GetBar3DShapeType() const { return _bar3DShapeType; }
    void SetBar3DShapeType(const std::string& value) { _bar3DShapeType = value; }

    /// Represents border of Series object.
    std::shared_ptr<Line> GetBorder() const { return _border; }
    void SetBorder(std::shared_ptr<Line> value) { _border = std::move(value); }

    /// Gets or sets the scale factor for bubbles in the specified chart group. It can be an integer value from 0 (zero) to 300, corresponding to a percentage of the default size. Applies only to bubble charts.
    const std::optional<int32_t>& GetBubbleScale() const { return _bubbleScale; }
    void SetBubbleScale(std::optional<int32_t> value) { _bubbleScale = std::move(value); }
    void SetBubbleScale(int32_t value) { _bubbleScale = value; }

    /// Gets or sets the bubble sizes values of the chart series.
    const std::string& GetBubbleSizes() const { return _bubbleSizes; }
    void SetBubbleSizes(const std::string& value) { _bubbleSizes = value; }

    /// Gets the number of the data values.
    const std::optional<int32_t>& GetCountOfDataValues() const { return _countOfDataValues; }
    void SetCountOfDataValues(std::optional<int32_t> value) { _countOfDataValues = std::move(value); }
    void SetCountOfDataValues(int32_t value) { _countOfDataValues = value; }

    /// Represents the DataLabels object for the specified ASeries.
    std::shared_ptr<DataLabels> GetDataLabels() const { return _dataLabels; }
    void SetDataLabels(std::shared_ptr<DataLabels> value) { _dataLabels = std::move(value); }

    /// Gets the series's name that displays on the chart graph.
    const std::string& GetDisplayName() const { return _displayName; }
    void SetDisplayName(const std::string& value) { _displayName = value; }

    /// Returns or sets the size of the hole in a doughnut chart group. The hole size is expressed as a percentage of the chart size, between 10 and 90 percent.
    const std::optional<int32_t>& GetDoughnutHoleSize() const { return _doughnutHoleSize; }
    void SetDoughnutHoleSize(std::optional<int32_t> value) { _doughnutHoleSize = std::move(value); }
    void SetDoughnutHoleSize(int32_t value) { _doughnutHoleSize = value; }

    /// Returns a  object that represents the down bars on a line chart. Applies only to line charts.
    std::shared_ptr<DropBars> GetDownBars() const { return _downBars; }
    void SetDownBars(std::shared_ptr<DropBars> value) { _downBars = std::move(value); }

    /// Returns a  object that represents the drop lines for a series on the line chart or area chart. Applies only to line chart or area charts.
    std::shared_ptr<Line> GetDropLines() const { return _dropLines; }
    void SetDropLines(std::shared_ptr<Line> value) { _dropLines = std::move(value); }

    /// The distance of an open pie slice from the center of the pie chart is expressed as a percentage of the pie diameter.
    const std::optional<int32_t>& GetExplosion() const { return _explosion; }
    void SetExplosion(std::optional<int32_t> value) { _explosion = std::move(value); }
    void SetExplosion(int32_t value) { _explosion = value; }

    /// Gets or sets the angle of the first pie-chart or doughnut-chart slice, in degrees (clockwise from vertical). Applies only to pie, 3-D pie, and doughnut charts, 0 to 360.
    const std::optional<int32_t>& GetFirstSliceAngle() const { return _firstSliceAngle; }
    void SetFirstSliceAngle(std::optional<int32_t> value) { _firstSliceAngle = std::move(value); }
    void SetFirstSliceAngle(int32_t value) { _firstSliceAngle = value; }

    /// Returns or sets the space between bar or column clusters, as a percentage of the bar or column width. The value of this property must be between 0 and 500.
    const std::optional<int32_t>& GetGapWidth() const { return _gapWidth; }
    void SetGapWidth(std::optional<int32_t> value) { _gapWidth = std::move(value); }
    void SetGapWidth(int32_t value) { _gapWidth = value; }

    /// True if the series has a three-dimensional appearance. Applies only to bubble charts.
    const std::optional<bool>& GetHas3DEffect() const { return _has3DEffect; }
    void SetHas3DEffect(std::optional<bool> value) { _has3DEffect = std::move(value); }
    void SetHas3DEffect(bool value) { _has3DEffect = value; }

    /// True if the chart has drop lines. Applies only to line chart or area charts.
    const std::optional<bool>& GetHasDropLines() const { return _hasDropLines; }
    void SetHasDropLines(std::optional<bool> value) { _hasDropLines = std::move(value); }
    void SetHasDropLines(bool value) { _hasDropLines = value; }

    /// True if the line chart has high-low lines. Applies only to line charts.
    const std::optional<bool>& GetHasHiLoLines() const { return _hasHiLoLines; }
    void SetHasHiLoLines(std::optional<bool> value) { _hasHiLoLines = std::move(value); }
    void SetHasHiLoLines(bool value) { _hasHiLoLines = value; }

    /// True if the series has leader lines.
    const std::optional<bool>& GetHasLeaderLines() const { return _hasLeaderLines; }
    void SetHasLeaderLines(std::optional<bool> value) { _hasLeaderLines = std::move(value); }
    void SetHasLeaderLines(bool value) { _hasLeaderLines = value; }

    /// True if a radar chart has category axis labels. Applies only to radar charts.
    const std::optional<bool>& GetHasRadarAxisLabels() const { return _hasRadarAxisLabels; }
    void SetHasRadarAxisLabels(std::optional<bool> value) { _hasRadarAxisLabels = std::move(value); }
    void SetHasRadarAxisLabels(bool value) { _hasRadarAxisLabels = value; }

    /// True if a stacked column chart or bar chart has series lines or if a Pie of Pie chart or Bar of Pie chart has connector lines between the two sections. Applies only to stacked column charts, bar charts, Pie of Pie charts, or Bar of Pie charts.
    const std::optional<bool>& GetHasSeriesLines() const { return _hasSeriesLines; }
    void SetHasSeriesLines(std::optional<bool> value) { _hasSeriesLines = std::move(value); }
    void SetHasSeriesLines(bool value) { _hasSeriesLines = value; }

    /// True if a line chart has up and down bars. Applies only to line charts.
    const std::optional<bool>& GetHasUpDownBars() const { return _hasUpDownBars; }
    void SetHasUpDownBars(std::optional<bool> value) { _hasUpDownBars = std::move(value); }
    void SetHasUpDownBars(bool value) { _hasUpDownBars = value; }

    /// Returns a HiLoLines object that represents the high-low lines for a series on a line chart. Applies only to line charts.
    std::shared_ptr<Line> GetHiLoLines() const { return _hiLoLines; }
    void SetHiLoLines(std::shared_ptr<Line> value) { _hiLoLines = std::move(value); }

    /// Indicates whether the threshold value is automatic.
    const std::optional<bool>& GetIsAutoSplit() const { return _isAutoSplit; }
    void SetIsAutoSplit(std::optional<bool> value) { _isAutoSplit = std::move(value); }
    void SetIsAutoSplit(bool value) { _isAutoSplit = value; }

    /// Represents if the color of points is varied. The chart must contain only one series.
    const std::optional<bool>& GetIsColorVaried() const { return _isColorVaried; }
    void SetIsColorVaried(std::optional<bool> value) { _isColorVaried = std::move(value); }
    void SetIsColorVaried(bool value) { _isColorVaried = value; }

    /// Represents leader lines on a chart. Leader lines connect data labels to data points. This object isn’t a collection; there’s no object that represents a single leader line.
    std::shared_ptr<Line> GetLeaderLines() const { return _leaderLines; }
    void SetLeaderLines(std::shared_ptr<Line> value) { _leaderLines = std::move(value); }

    /// Gets the legend entry according to this series.
    std::shared_ptr<LegendEntry> GetLegendEntry() const { return _legendEntry; }
    void SetLegendEntry(std::shared_ptr<LegendEntry> value) { _legendEntry = std::move(value); }

    /// Gets the marker.
    std::shared_ptr<Marker> GetMarker() const { return _marker; }
    void SetMarker(std::shared_ptr<Marker> value) { _marker = std::move(value); }

    /// Gets or sets the name of the data series.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Specifies how bars and columns are positioned. Can be a value between – 100 and 100. Applies only to 2-D bar and 2-D column charts.
    const std::optional<int32_t>& GetOverlap() const { return _overlap; }
    void SetOverlap(std::optional<int32_t> value) { _overlap = std::move(value); }
    void SetOverlap(int32_t value) { _overlap = value; }

    /// Indicates if this series is plotted on second value axis.
    const std::optional<bool>& GetPlotOnSecondAxis() const { return _plotOnSecondAxis; }
    void SetPlotOnSecondAxis(std::optional<bool> value) { _plotOnSecondAxis = std::move(value); }
    void SetPlotOnSecondAxis(bool value) { _plotOnSecondAxis = value; }

    /// Gets the collection of points in a series in a chart.
    std::shared_ptr<LinkElement> GetPoints() const { return _points; }
    void SetPoints(std::shared_ptr<LinkElement> value) { _points = std::move(value); }

    /// Returns or sets the size of the secondary section of either a pie of pie chart or a bar of pie chart, as a percentage of the size of the primary pie. Can be a value from 5 to 200.
    const std::optional<int32_t>& GetSecondPlotSize() const { return _secondPlotSize; }
    void SetSecondPlotSize(std::optional<int32_t> value) { _secondPlotSize = std::move(value); }
    void SetSecondPlotSize(int32_t value) { _secondPlotSize = value; }

    /// Returns a SeriesLines object that represents the series lines for a stacked bar chart or a stacked column chart. Applies only to stacked bar and stacked column charts.
    std::shared_ptr<Line> GetSeriesLines() const { return _seriesLines; }
    void SetSeriesLines(std::shared_ptr<Line> value) { _seriesLines = std::move(value); }

    /// True if the series has a shadow.
    const std::optional<bool>& GetShadow() const { return _shadow; }
    void SetShadow(std::optional<bool> value) { _shadow = std::move(value); }
    void SetShadow(bool value) { _shadow = value; }

    /// True if negative bubbles are shown for the chart group. Valid only for bubble charts.
    const std::optional<bool>& GetShowNegativeBubbles() const { return _showNegativeBubbles; }
    void SetShowNegativeBubbles(std::optional<bool> value) { _showNegativeBubbles = std::move(value); }
    void SetShowNegativeBubbles(bool value) { _showNegativeBubbles = value; }

    /// Gets or sets what the bubble size represents on a bubble chart.
    const std::string& GetSizeRepresents() const { return _sizeRepresents; }
    void SetSizeRepresents(const std::string& value) { _sizeRepresents = value; }

    /// Represents curve smoothing. True if curve smoothing is turned on for the line chart or scatter chart. Applies only to line and scatter connected by lines charts.
    const std::optional<bool>& GetSmooth() const { return _smooth; }
    void SetSmooth(std::optional<bool> value) { _smooth = std::move(value); }
    void SetSmooth(bool value) { _smooth = value; }

    /// Returns or sets a value that how to determine which data points are in the second pie or bar on a pie of pie or bar of pie chart.
    const std::string& GetSplitType() const { return _splitType; }
    void SetSplitType(const std::string& value) { _splitType = value; }

    /// Returns or sets a value that shall be used to determine which data points are in the second pie or bar on a pie of pie or bar of pie chart.
    const std::optional<double>& GetSplitValue() const { return _splitValue; }
    void SetSplitValue(std::optional<double> value) { _splitValue = std::move(value); }
    void SetSplitValue(double value) { _splitValue = value; }

    /// Returns an object that represents a collection of all the trendlines for the series.
    std::shared_ptr<Trendlines> GetTrendLines() const { return _trendLines; }
    void SetTrendLines(std::shared_ptr<Trendlines> value) { _trendLines = std::move(value); }

    /// Gets or sets a data series' type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Returns an DropBars object that represents the up bars on a line chart. Applies only to line charts.
    std::shared_ptr<DropBars> GetUpBars() const { return _upBars; }
    void SetUpBars(std::shared_ptr<DropBars> value) { _upBars = std::move(value); }

    /// Represents the data of the chart series.
    const std::string& GetValues() const { return _values; }
    void SetValues(const std::string& value) { _values = value; }

    /// Represents X direction error bar of the series.
    std::shared_ptr<ErrorBar> GetXErrorBar() const { return _xErrorBar; }
    void SetXErrorBar(std::shared_ptr<ErrorBar> value) { _xErrorBar = std::move(value); }

    /// Represents the x values of the chart series.
    const std::string& GetXValues() const { return _xValues; }
    void SetXValues(const std::string& value) { _xValues = value; }

    /// Represents Y direction error bar of the series.
    std::shared_ptr<ErrorBar> GetYErrorBar() const { return _yErrorBar; }
    void SetYErrorBar(std::shared_ptr<ErrorBar> value) { _yErrorBar = std::move(value); }

private:
    std::shared_ptr<Area> _area;
    std::string _bar3DShapeType;
    std::shared_ptr<Line> _border;
    std::optional<int32_t> _bubbleScale;
    std::string _bubbleSizes;
    std::optional<int32_t> _countOfDataValues;
    std::shared_ptr<DataLabels> _dataLabels;
    std::string _displayName;
    std::optional<int32_t> _doughnutHoleSize;
    std::shared_ptr<DropBars> _downBars;
    std::shared_ptr<Line> _dropLines;
    std::optional<int32_t> _explosion;
    std::optional<int32_t> _firstSliceAngle;
    std::optional<int32_t> _gapWidth;
    std::optional<bool> _has3DEffect;
    std::optional<bool> _hasDropLines;
    std::optional<bool> _hasHiLoLines;
    std::optional<bool> _hasLeaderLines;
    std::optional<bool> _hasRadarAxisLabels;
    std::optional<bool> _hasSeriesLines;
    std::optional<bool> _hasUpDownBars;
    std::shared_ptr<Line> _hiLoLines;
    std::optional<bool> _isAutoSplit;
    std::optional<bool> _isColorVaried;
    std::shared_ptr<Line> _leaderLines;
    std::shared_ptr<LegendEntry> _legendEntry;
    std::shared_ptr<Marker> _marker;
    std::string _name;
    std::optional<int32_t> _overlap;
    std::optional<bool> _plotOnSecondAxis;
    std::shared_ptr<LinkElement> _points;
    std::optional<int32_t> _secondPlotSize;
    std::shared_ptr<Line> _seriesLines;
    std::optional<bool> _shadow;
    std::optional<bool> _showNegativeBubbles;
    std::string _sizeRepresents;
    std::optional<bool> _smooth;
    std::string _splitType;
    std::optional<double> _splitValue;
    std::shared_ptr<Trendlines> _trendLines;
    std::string _type;
    std::shared_ptr<DropBars> _upBars;
    std::string _values;
    std::shared_ptr<ErrorBar> _xErrorBar;
    std::string _xValues;
    std::shared_ptr<ErrorBar> _yErrorBar;
};

void to_json(nlohmann::json& j, const Series& v);
void from_json(const nlohmann::json& j, Series& v);

} // namespace Aspose::Cells::Cloud
