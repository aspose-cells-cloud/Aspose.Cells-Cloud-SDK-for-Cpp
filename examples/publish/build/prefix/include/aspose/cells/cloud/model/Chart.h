#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

class Axis;
class ChartArea;
class ChartDataTable;
class Floor;
class Legend;
class PlotArea;
class SeriesItems;
class Walls;

/// Chart Encapsulates the object that represents a single Excel chart.
class Chart : public LinkElement {
public:
    virtual ~Chart() = default;
    virtual nlohmann::json ToJson() const;
    /// True if Microsoft Excel scales a 3-D chart so that it's closer in size to the equivalent 2-D chart. The RightAngleAxes property must be True.
    const std::optional<bool>& GetAutoScaling() const { return _autoScaling; }
    void SetAutoScaling(std::optional<bool> value) { _autoScaling = std::move(value); }
    void SetAutoScaling(bool value) { _autoScaling = value; }

    /// Returns a  object that represents the back wall of a 3-D chart.
    std::shared_ptr<Walls> GetBackWall() const { return _backWall; }
    void SetBackWall(std::shared_ptr<Walls> value) { _backWall = std::move(value); }

    /// Gets the chart's X axis.
    std::shared_ptr<Axis> GetCategoryAxis() const { return _categoryAxis; }
    void SetCategoryAxis(std::shared_ptr<Axis> value) { _categoryAxis = std::move(value); }

    /// Gets the chart area in the worksheet.
    std::shared_ptr<ChartArea> GetChartArea() const { return _chartArea; }
    void SetChartArea(std::shared_ptr<ChartArea> value) { _chartArea = std::move(value); }

    /// Represents the chart data table.
    std::shared_ptr<ChartDataTable> GetChartDataTable() const { return _chartDataTable; }
    void SetChartDataTable(std::shared_ptr<ChartDataTable> value) { _chartDataTable = std::move(value); }

    /// Represents the chartShape;
    std::shared_ptr<LinkElement> GetChartObject() const { return _chartObject; }
    void SetChartObject(std::shared_ptr<LinkElement> value) { _chartObject = std::move(value); }

    /// Represents the depth of a 3-D chart as a percentage of the chart width (between 20 and 2000 percent).
    const std::optional<int32_t>& GetDepthPercent() const { return _depthPercent; }
    void SetDepthPercent(std::optional<int32_t> value) { _depthPercent = std::move(value); }
    void SetDepthPercent(int32_t value) { _depthPercent = value; }

    /// Represents the elevation of the 3-D chart view, in degrees.
    const std::optional<int32_t>& GetElevation() const { return _elevation; }
    void SetElevation(std::optional<int32_t> value) { _elevation = std::move(value); }
    void SetElevation(int32_t value) { _elevation = value; }

    /// Gets or sets the angle of the first pie-chart or doughnut-chart slice, in degrees (clockwise from vertical). Applies only to pie, 3-D pie, and doughnut charts, 0 to 360.
    const std::optional<int32_t>& GetFirstSliceAngle() const { return _firstSliceAngle; }
    void SetFirstSliceAngle(std::optional<int32_t> value) { _firstSliceAngle = std::move(value); }
    void SetFirstSliceAngle(int32_t value) { _firstSliceAngle = value; }

    /// Returns a  object that represents the walls of a 3-D chart.
    std::shared_ptr<Floor> GetFloor() const { return _floor; }
    void SetFloor(std::shared_ptr<Floor> value) { _floor = std::move(value); }

    /// Gets or sets the distance between the data series in a 3-D chart, as a percentage of the marker width. The value of this property must be between 0 and 500.
    const std::optional<int32_t>& GetGapDepth() const { return _gapDepth; }
    void SetGapDepth(std::optional<int32_t> value) { _gapDepth = std::move(value); }
    void SetGapDepth(int32_t value) { _gapDepth = value; }

    /// Returns or sets the space between bar or column clusters, as a percentage of the bar or column width. The value of this property must be between 0 and 500.
    const std::optional<int32_t>& GetGapWidth() const { return _gapWidth; }
    void SetGapWidth(std::optional<int32_t> value) { _gapWidth = std::move(value); }
    void SetGapWidth(int32_t value) { _gapWidth = value; }

    /// Returns or sets the height of a 3-D chart as a percentage of the chart width (between 5 and 500 percent).
    const std::optional<int32_t>& GetHeightPercent() const { return _heightPercent; }
    void SetHeightPercent(std::optional<int32_t> value) { _heightPercent = std::move(value); }
    void SetHeightPercent(int32_t value) { _heightPercent = value; }

    /// Indicates whether hide the pivot chart field buttons only when the chart is PivotChart.
    const std::optional<bool>& GetHidePivotFieldButtons() const { return _hidePivotFieldButtons; }
    void SetHidePivotFieldButtons(std::optional<bool> value) { _hidePivotFieldButtons = std::move(value); }
    void SetHidePivotFieldButtons(bool value) { _hidePivotFieldButtons = value; }

    /// Indicates whether the chart is a 3d chart.
    const std::optional<bool>& GetIs3D() const { return _is3D; }
    void SetIs3D(std::optional<bool> value) { _is3D = std::move(value); }
    void SetIs3D(bool value) { _is3D = value; }

    /// Gets or sets a value indicating whether the chart area is rectangular cornered. Default is true.
    const std::optional<bool>& GetIsRectangularCornered() const { return _isRectangularCornered; }
    void SetIsRectangularCornered(std::optional<bool> value) { _isRectangularCornered = std::move(value); }
    void SetIsRectangularCornered(bool value) { _isRectangularCornered = value; }

    /// Gets the chart legend.
    std::shared_ptr<Legend> GetLegend() const { return _legend; }
    void SetLegend(std::shared_ptr<Legend> value) { _legend = std::move(value); }

    /// Represents chart name.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Gets a  collection representing the data series in the chart.
    std::shared_ptr<SeriesItems> GetNSeries() const { return _nSeries; }
    void SetNSeries(std::shared_ptr<SeriesItems> value) { _nSeries = std::move(value); }

    /// Represents the page setup description in this chart.
    std::shared_ptr<LinkElement> GetPageSetup() const { return _pageSetup; }
    void SetPageSetup(std::shared_ptr<LinkElement> value) { _pageSetup = std::move(value); }

    /// Returns or sets the perspective for the 3-D chart view. Must be between 0 and 100. This property is ignored if the RightAngleAxes property is True.
    const std::optional<int32_t>& GetPerspective() const { return _perspective; }
    void SetPerspective(std::optional<int32_t> value) { _perspective = std::move(value); }
    void SetPerspective(int32_t value) { _perspective = value; }

    /// The source is the data of the pivotTable. If PivotSource is not empty ,the chart is PivotChart.
    const std::string& GetPivotSource() const { return _pivotSource; }
    void SetPivotSource(const std::string& value) { _pivotSource = value; }

    /// Represents the way the chart is attached to the cells below it.
    const std::string& GetPlacement() const { return _placement; }
    void SetPlacement(const std::string& value) { _placement = value; }

    /// Gets the chart's plot area which includes axis tick labels.
    std::shared_ptr<PlotArea> GetPlotArea() const { return _plotArea; }
    void SetPlotArea(std::shared_ptr<PlotArea> value) { _plotArea = std::move(value); }

    /// Gets and sets  how to plot the empty cells.
    const std::string& GetPlotEmptyCellsType() const { return _plotEmptyCellsType; }
    void SetPlotEmptyCellsType(const std::string& value) { _plotEmptyCellsType = value; }

    /// Indicates whether only plot visible cells.
    const std::optional<bool>& GetPlotVisibleCells() const { return _plotVisibleCells; }
    void SetPlotVisibleCells(std::optional<bool> value) { _plotVisibleCells = std::move(value); }
    void SetPlotVisibleCells(bool value) { _plotVisibleCells = value; }

    /// Gets and sets the printed chart size.
    const std::string& GetPrintSize() const { return _printSize; }
    void SetPrintSize(const std::string& value) { _printSize = value; }

    /// True if the chart axes are at right angles. Applies only for 3-D charts(except Column3D and 3-D Pie Charts).
    const std::optional<bool>& GetRightAngleAxes() const { return _rightAngleAxes; }
    void SetRightAngleAxes(std::optional<bool> value) { _rightAngleAxes = std::move(value); }
    void SetRightAngleAxes(bool value) { _rightAngleAxes = value; }

    /// Represents the rotation of the 3-D chart view (the rotation of the plot area around the z-axis, in degrees).
    const std::optional<int32_t>& GetRotationAngle() const { return _rotationAngle; }
    void SetRotationAngle(std::optional<int32_t> value) { _rotationAngle = std::move(value); }
    void SetRotationAngle(int32_t value) { _rotationAngle = value; }

    /// Gets the chart's second X axis.
    std::shared_ptr<LinkElement> GetSecondCategoryAxis() const { return _secondCategoryAxis; }
    void SetSecondCategoryAxis(std::shared_ptr<LinkElement> value) { _secondCategoryAxis = std::move(value); }

    /// Gets the chart's second Y axis.
    std::shared_ptr<LinkElement> GetSecondValueAxis() const { return _secondValueAxis; }
    void SetSecondValueAxis(std::shared_ptr<LinkElement> value) { _secondValueAxis = std::move(value); }

    /// Gets the chart's series axis.
    std::shared_ptr<LinkElement> GetSeriesAxis() const { return _seriesAxis; }
    void SetSeriesAxis(std::shared_ptr<LinkElement> value) { _seriesAxis = std::move(value); }

    /// Returns all drawing shapes in this chart.
    std::shared_ptr<LinkElement> GetShapes() const { return _shapes; }
    void SetShapes(std::shared_ptr<LinkElement> value) { _shapes = std::move(value); }

    /// Gets or sets a value indicating whether the chart displays a data table.
    const std::optional<bool>& GetShowDataTable() const { return _showDataTable; }
    void SetShowDataTable(std::optional<bool> value) { _showDataTable = std::move(value); }
    void SetShowDataTable(bool value) { _showDataTable = value; }

    /// Gets or sets a value indicating whether the chart legend will be displayed. Default is true.
    const std::optional<bool>& GetShowLegend() const { return _showLegend; }
    void SetShowLegend(std::optional<bool> value) { _showLegend = std::move(value); }
    void SetShowLegend(bool value) { _showLegend = value; }

    /// Returns a  object that represents the side wall of a 3-D chart.
    std::shared_ptr<LinkElement> GetSideWall() const { return _sideWall; }
    void SetSideWall(std::shared_ptr<LinkElement> value) { _sideWall = std::move(value); }

    /// True if Microsoft Excel resizes the chart to match the size of the chart sheet window.
    const std::optional<bool>& GetSizeWithWindow() const { return _sizeWithWindow; }
    void SetSizeWithWindow(std::optional<bool> value) { _sizeWithWindow = std::move(value); }
    void SetSizeWithWindow(bool value) { _sizeWithWindow = value; }

    /// Gets and sets the builtin style.
    const std::optional<int32_t>& GetStyle() const { return _style; }
    void SetStyle(std::optional<int32_t> value) { _style = std::move(value); }
    void SetStyle(int32_t value) { _style = value; }

    /// Represents chart title.
    std::shared_ptr<LinkElement> GetTitle() const { return _title; }
    void SetTitle(std::shared_ptr<LinkElement> value) { _title = std::move(value); }

    /// Represents chart type.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

    /// Gets the chart's Y axis.
    std::shared_ptr<Axis> GetValueAxis() const { return _valueAxis; }
    void SetValueAxis(std::shared_ptr<Axis> value) { _valueAxis = std::move(value); }

    /// Returns a  object that represents the walls of a 3-D chart.
    std::shared_ptr<LinkElement> GetWalls() const { return _walls; }
    void SetWalls(std::shared_ptr<LinkElement> value) { _walls = std::move(value); }

    /// True if gridlines are drawn two-dimensionally on a 3-D chart.
    const std::optional<bool>& GetWallsAndGridlines2D() const { return _wallsAndGridlines2D; }
    void SetWallsAndGridlines2D(std::optional<bool> value) { _wallsAndGridlines2D = std::move(value); }
    void SetWallsAndGridlines2D(bool value) { _wallsAndGridlines2D = value; }

private:
    std::optional<bool> _autoScaling;
    std::shared_ptr<Walls> _backWall;
    std::shared_ptr<Axis> _categoryAxis;
    std::shared_ptr<ChartArea> _chartArea;
    std::shared_ptr<ChartDataTable> _chartDataTable;
    std::shared_ptr<LinkElement> _chartObject;
    std::optional<int32_t> _depthPercent;
    std::optional<int32_t> _elevation;
    std::optional<int32_t> _firstSliceAngle;
    std::shared_ptr<Floor> _floor;
    std::optional<int32_t> _gapDepth;
    std::optional<int32_t> _gapWidth;
    std::optional<int32_t> _heightPercent;
    std::optional<bool> _hidePivotFieldButtons;
    std::optional<bool> _is3D;
    std::optional<bool> _isRectangularCornered;
    std::shared_ptr<Legend> _legend;
    std::string _name;
    std::shared_ptr<SeriesItems> _nSeries;
    std::shared_ptr<LinkElement> _pageSetup;
    std::optional<int32_t> _perspective;
    std::string _pivotSource;
    std::string _placement;
    std::shared_ptr<PlotArea> _plotArea;
    std::string _plotEmptyCellsType;
    std::optional<bool> _plotVisibleCells;
    std::string _printSize;
    std::optional<bool> _rightAngleAxes;
    std::optional<int32_t> _rotationAngle;
    std::shared_ptr<LinkElement> _secondCategoryAxis;
    std::shared_ptr<LinkElement> _secondValueAxis;
    std::shared_ptr<LinkElement> _seriesAxis;
    std::shared_ptr<LinkElement> _shapes;
    std::optional<bool> _showDataTable;
    std::optional<bool> _showLegend;
    std::shared_ptr<LinkElement> _sideWall;
    std::optional<bool> _sizeWithWindow;
    std::optional<int32_t> _style;
    std::shared_ptr<LinkElement> _title;
    std::string _type;
    std::shared_ptr<Axis> _valueAxis;
    std::shared_ptr<LinkElement> _walls;
    std::optional<bool> _wallsAndGridlines2D;
};

void to_json(nlohmann::json& j, const Chart& v);
void from_json(const nlohmann::json& j, Chart& v);

} // namespace Aspose::Cells::Cloud
