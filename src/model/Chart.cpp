#include "aspose/cells/cloud/model/Chart.h"
#include "aspose/cells/cloud/model/Axis.h"
#include "aspose/cells/cloud/model/ChartArea.h"
#include "aspose/cells/cloud/model/ChartDataTable.h"
#include "aspose/cells/cloud/model/Floor.h"
#include "aspose/cells/cloud/model/Legend.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/PlotArea.h"
#include "aspose/cells/cloud/model/SeriesItems.h"
#include "aspose/cells/cloud/model/Walls.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Chart::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_autoScaling.has_value()) j["AutoScaling"] = _autoScaling.value();
    if (_backWall) j["BackWall"] = *_backWall;
    if (_categoryAxis) j["CategoryAxis"] = *_categoryAxis;
    if (_chartArea) j["ChartArea"] = *_chartArea;
    if (_chartDataTable) j["ChartDataTable"] = *_chartDataTable;
    if (_chartObject) j["ChartObject"] = *_chartObject;
    if (_depthPercent.has_value()) j["DepthPercent"] = _depthPercent.value();
    if (_elevation.has_value()) j["Elevation"] = _elevation.value();
    if (_firstSliceAngle.has_value()) j["FirstSliceAngle"] = _firstSliceAngle.value();
    if (_floor) j["Floor"] = *_floor;
    if (_gapDepth.has_value()) j["GapDepth"] = _gapDepth.value();
    if (_gapWidth.has_value()) j["GapWidth"] = _gapWidth.value();
    if (_heightPercent.has_value()) j["HeightPercent"] = _heightPercent.value();
    if (_hidePivotFieldButtons.has_value()) j["HidePivotFieldButtons"] = _hidePivotFieldButtons.value();
    if (_is3D.has_value()) j["Is3D"] = _is3D.value();
    if (_isRectangularCornered.has_value()) j["IsRectangularCornered"] = _isRectangularCornered.value();
    if (_legend) j["Legend"] = *_legend;
    if (!_name.empty()) j["Name"] = _name;
    if (_nSeries) j["NSeries"] = *_nSeries;
    if (_pageSetup) j["PageSetup"] = *_pageSetup;
    if (_perspective.has_value()) j["Perspective"] = _perspective.value();
    if (!_pivotSource.empty()) j["PivotSource"] = _pivotSource;
    if (!_placement.empty()) j["Placement"] = _placement;
    if (_plotArea) j["PlotArea"] = *_plotArea;
    if (!_plotEmptyCellsType.empty()) j["PlotEmptyCellsType"] = _plotEmptyCellsType;
    if (_plotVisibleCells.has_value()) j["PlotVisibleCells"] = _plotVisibleCells.value();
    if (!_printSize.empty()) j["PrintSize"] = _printSize;
    if (_rightAngleAxes.has_value()) j["RightAngleAxes"] = _rightAngleAxes.value();
    if (_rotationAngle.has_value()) j["RotationAngle"] = _rotationAngle.value();
    if (_secondCategoryAxis) j["SecondCategoryAxis"] = *_secondCategoryAxis;
    if (_secondValueAxis) j["SecondValueAxis"] = *_secondValueAxis;
    if (_seriesAxis) j["SeriesAxis"] = *_seriesAxis;
    if (_shapes) j["Shapes"] = *_shapes;
    if (_showDataTable.has_value()) j["ShowDataTable"] = _showDataTable.value();
    if (_showLegend.has_value()) j["ShowLegend"] = _showLegend.value();
    if (_sideWall) j["SideWall"] = *_sideWall;
    if (_sizeWithWindow.has_value()) j["SizeWithWindow"] = _sizeWithWindow.value();
    if (_style.has_value()) j["Style"] = _style.value();
    if (_title) j["Title"] = *_title;
    if (!_type.empty()) j["Type"] = _type;
    if (_valueAxis) j["ValueAxis"] = *_valueAxis;
    if (_walls) j["Walls"] = *_walls;
    if (_wallsAndGridlines2D.has_value()) j["WallsAndGridlines2D"] = _wallsAndGridlines2D.value();
    return j;
}

void to_json(nlohmann::json& j, const Chart& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Chart& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("AutoScaling") && !j["AutoScaling"].is_null()) v.SetAutoScaling(j["AutoScaling"].get<bool>());
    if (j.contains("BackWall") && !j["BackWall"].is_null()) v.SetBackWall(std::make_shared<Walls>(j["BackWall"].get<Walls>()));
    if (j.contains("CategoryAxis") && !j["CategoryAxis"].is_null()) v.SetCategoryAxis(std::make_shared<Axis>(j["CategoryAxis"].get<Axis>()));
    if (j.contains("ChartArea") && !j["ChartArea"].is_null()) v.SetChartArea(std::make_shared<ChartArea>(j["ChartArea"].get<ChartArea>()));
    if (j.contains("ChartDataTable") && !j["ChartDataTable"].is_null()) v.SetChartDataTable(std::make_shared<ChartDataTable>(j["ChartDataTable"].get<ChartDataTable>()));
    if (j.contains("ChartObject") && !j["ChartObject"].is_null()) v.SetChartObject(std::make_shared<LinkElement>(j["ChartObject"].get<LinkElement>()));
    if (j.contains("DepthPercent") && !j["DepthPercent"].is_null()) v.SetDepthPercent(j["DepthPercent"].get<int32_t>());
    if (j.contains("Elevation") && !j["Elevation"].is_null()) v.SetElevation(j["Elevation"].get<int32_t>());
    if (j.contains("FirstSliceAngle") && !j["FirstSliceAngle"].is_null()) v.SetFirstSliceAngle(j["FirstSliceAngle"].get<int32_t>());
    if (j.contains("Floor") && !j["Floor"].is_null()) v.SetFloor(std::make_shared<Floor>(j["Floor"].get<Floor>()));
    if (j.contains("GapDepth") && !j["GapDepth"].is_null()) v.SetGapDepth(j["GapDepth"].get<int32_t>());
    if (j.contains("GapWidth") && !j["GapWidth"].is_null()) v.SetGapWidth(j["GapWidth"].get<int32_t>());
    if (j.contains("HeightPercent") && !j["HeightPercent"].is_null()) v.SetHeightPercent(j["HeightPercent"].get<int32_t>());
    if (j.contains("HidePivotFieldButtons") && !j["HidePivotFieldButtons"].is_null()) v.SetHidePivotFieldButtons(j["HidePivotFieldButtons"].get<bool>());
    if (j.contains("Is3D") && !j["Is3D"].is_null()) v.SetIs3D(j["Is3D"].get<bool>());
    if (j.contains("IsRectangularCornered") && !j["IsRectangularCornered"].is_null()) v.SetIsRectangularCornered(j["IsRectangularCornered"].get<bool>());
    if (j.contains("Legend") && !j["Legend"].is_null()) v.SetLegend(std::make_shared<Legend>(j["Legend"].get<Legend>()));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("NSeries") && !j["NSeries"].is_null()) v.SetNSeries(std::make_shared<SeriesItems>(j["NSeries"].get<SeriesItems>()));
    if (j.contains("PageSetup") && !j["PageSetup"].is_null()) v.SetPageSetup(std::make_shared<LinkElement>(j["PageSetup"].get<LinkElement>()));
    if (j.contains("Perspective") && !j["Perspective"].is_null()) v.SetPerspective(j["Perspective"].get<int32_t>());
    if (j.contains("PivotSource") && !j["PivotSource"].is_null()) v.SetPivotSource(j["PivotSource"].get<std::string>());
    if (j.contains("Placement") && !j["Placement"].is_null()) v.SetPlacement(j["Placement"].get<std::string>());
    if (j.contains("PlotArea") && !j["PlotArea"].is_null()) v.SetPlotArea(std::make_shared<PlotArea>(j["PlotArea"].get<PlotArea>()));
    if (j.contains("PlotEmptyCellsType") && !j["PlotEmptyCellsType"].is_null()) v.SetPlotEmptyCellsType(j["PlotEmptyCellsType"].get<std::string>());
    if (j.contains("PlotVisibleCells") && !j["PlotVisibleCells"].is_null()) v.SetPlotVisibleCells(j["PlotVisibleCells"].get<bool>());
    if (j.contains("PrintSize") && !j["PrintSize"].is_null()) v.SetPrintSize(j["PrintSize"].get<std::string>());
    if (j.contains("RightAngleAxes") && !j["RightAngleAxes"].is_null()) v.SetRightAngleAxes(j["RightAngleAxes"].get<bool>());
    if (j.contains("RotationAngle") && !j["RotationAngle"].is_null()) v.SetRotationAngle(j["RotationAngle"].get<int32_t>());
    if (j.contains("SecondCategoryAxis") && !j["SecondCategoryAxis"].is_null()) v.SetSecondCategoryAxis(std::make_shared<LinkElement>(j["SecondCategoryAxis"].get<LinkElement>()));
    if (j.contains("SecondValueAxis") && !j["SecondValueAxis"].is_null()) v.SetSecondValueAxis(std::make_shared<LinkElement>(j["SecondValueAxis"].get<LinkElement>()));
    if (j.contains("SeriesAxis") && !j["SeriesAxis"].is_null()) v.SetSeriesAxis(std::make_shared<LinkElement>(j["SeriesAxis"].get<LinkElement>()));
    if (j.contains("Shapes") && !j["Shapes"].is_null()) v.SetShapes(std::make_shared<LinkElement>(j["Shapes"].get<LinkElement>()));
    if (j.contains("ShowDataTable") && !j["ShowDataTable"].is_null()) v.SetShowDataTable(j["ShowDataTable"].get<bool>());
    if (j.contains("ShowLegend") && !j["ShowLegend"].is_null()) v.SetShowLegend(j["ShowLegend"].get<bool>());
    if (j.contains("SideWall") && !j["SideWall"].is_null()) v.SetSideWall(std::make_shared<LinkElement>(j["SideWall"].get<LinkElement>()));
    if (j.contains("SizeWithWindow") && !j["SizeWithWindow"].is_null()) v.SetSizeWithWindow(j["SizeWithWindow"].get<bool>());
    if (j.contains("Style") && !j["Style"].is_null()) v.SetStyle(j["Style"].get<int32_t>());
    if (j.contains("Title") && !j["Title"].is_null()) v.SetTitle(std::make_shared<LinkElement>(j["Title"].get<LinkElement>()));
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("ValueAxis") && !j["ValueAxis"].is_null()) v.SetValueAxis(std::make_shared<Axis>(j["ValueAxis"].get<Axis>()));
    if (j.contains("Walls") && !j["Walls"].is_null()) v.SetWalls(std::make_shared<LinkElement>(j["Walls"].get<LinkElement>()));
    if (j.contains("WallsAndGridlines2D") && !j["WallsAndGridlines2D"].is_null()) v.SetWallsAndGridlines2D(j["WallsAndGridlines2D"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
