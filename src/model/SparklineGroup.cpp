#include "aspose/cells/cloud/model/SparklineGroup.h"
#include "aspose/cells/cloud/model/CellsColor.h"
#include "aspose/cells/cloud/model/Sparkline.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SparklineGroup::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_displayHidden.has_value()) j["DisplayHidden"] = _displayHidden.value();
    if (_firstPointColor) j["FirstPointColor"] = *_firstPointColor;
    if (_highPointColor) j["HighPointColor"] = *_highPointColor;
    if (_horizontalAxisColor) j["HorizontalAxisColor"] = *_horizontalAxisColor;
    if (!_horizontalAxisDateRange.empty()) j["HorizontalAxisDateRange"] = _horizontalAxisDateRange;
    if (_lastPointColor) j["LastPointColor"] = *_lastPointColor;
    if (_lineWeight.has_value()) j["LineWeight"] = _lineWeight.value();
    if (_lowPointColor) j["LowPointColor"] = *_lowPointColor;
    if (_markersColor) j["MarkersColor"] = *_markersColor;
    if (_negativePointsColor) j["NegativePointsColor"] = *_negativePointsColor;
    if (!_plotEmptyCellsType.empty()) j["PlotEmptyCellsType"] = _plotEmptyCellsType;
    if (_plotRightToLeft.has_value()) j["PlotRightToLeft"] = _plotRightToLeft.value();
    if (!_presetStyle.empty()) j["PresetStyle"] = _presetStyle;
    if (_seriesColor) j["SeriesColor"] = *_seriesColor;
    if (_showFirstPoint.has_value()) j["ShowFirstPoint"] = _showFirstPoint.value();
    if (_showHighPoint.has_value()) j["ShowHighPoint"] = _showHighPoint.value();
    if (_showHorizontalAxis.has_value()) j["ShowHorizontalAxis"] = _showHorizontalAxis.value();
    if (_showLastPoint.has_value()) j["ShowLastPoint"] = _showLastPoint.value();
    if (_showLowPoint.has_value()) j["ShowLowPoint"] = _showLowPoint.value();
    if (_showMarkers.has_value()) j["ShowMarkers"] = _showMarkers.value();
    if (_showNegativePoints.has_value()) j["ShowNegativePoints"] = _showNegativePoints.value();
    if (!_sparklineCollection.empty()) j["SparklineCollection"] = _sparklineCollection;
    if (!_type.empty()) j["Type"] = _type;
    if (_verticalAxisMaxValue.has_value()) j["VerticalAxisMaxValue"] = _verticalAxisMaxValue.value();
    if (!_verticalAxisMaxValueType.empty()) j["VerticalAxisMaxValueType"] = _verticalAxisMaxValueType;
    if (_verticalAxisMinValue.has_value()) j["VerticalAxisMinValue"] = _verticalAxisMinValue.value();
    if (!_verticalAxisMinValueType.empty()) j["VerticalAxisMinValueType"] = _verticalAxisMinValueType;
    return j;
}

void to_json(nlohmann::json& j, const SparklineGroup& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SparklineGroup& v) {
    if (j.contains("DisplayHidden") && !j["DisplayHidden"].is_null()) v.SetDisplayHidden(j["DisplayHidden"].get<bool>());
    if (j.contains("FirstPointColor") && !j["FirstPointColor"].is_null()) v.SetFirstPointColor(std::make_shared<CellsColor>(j["FirstPointColor"].get<CellsColor>()));
    if (j.contains("HighPointColor") && !j["HighPointColor"].is_null()) v.SetHighPointColor(std::make_shared<CellsColor>(j["HighPointColor"].get<CellsColor>()));
    if (j.contains("HorizontalAxisColor") && !j["HorizontalAxisColor"].is_null()) v.SetHorizontalAxisColor(std::make_shared<CellsColor>(j["HorizontalAxisColor"].get<CellsColor>()));
    if (j.contains("HorizontalAxisDateRange") && !j["HorizontalAxisDateRange"].is_null()) v.SetHorizontalAxisDateRange(j["HorizontalAxisDateRange"].get<std::string>());
    if (j.contains("LastPointColor") && !j["LastPointColor"].is_null()) v.SetLastPointColor(std::make_shared<CellsColor>(j["LastPointColor"].get<CellsColor>()));
    if (j.contains("LineWeight") && !j["LineWeight"].is_null()) v.SetLineWeight(j["LineWeight"].get<double>());
    if (j.contains("LowPointColor") && !j["LowPointColor"].is_null()) v.SetLowPointColor(std::make_shared<CellsColor>(j["LowPointColor"].get<CellsColor>()));
    if (j.contains("MarkersColor") && !j["MarkersColor"].is_null()) v.SetMarkersColor(std::make_shared<CellsColor>(j["MarkersColor"].get<CellsColor>()));
    if (j.contains("NegativePointsColor") && !j["NegativePointsColor"].is_null()) v.SetNegativePointsColor(std::make_shared<CellsColor>(j["NegativePointsColor"].get<CellsColor>()));
    if (j.contains("PlotEmptyCellsType") && !j["PlotEmptyCellsType"].is_null()) v.SetPlotEmptyCellsType(j["PlotEmptyCellsType"].get<std::string>());
    if (j.contains("PlotRightToLeft") && !j["PlotRightToLeft"].is_null()) v.SetPlotRightToLeft(j["PlotRightToLeft"].get<bool>());
    if (j.contains("PresetStyle") && !j["PresetStyle"].is_null()) v.SetPresetStyle(j["PresetStyle"].get<std::string>());
    if (j.contains("SeriesColor") && !j["SeriesColor"].is_null()) v.SetSeriesColor(std::make_shared<CellsColor>(j["SeriesColor"].get<CellsColor>()));
    if (j.contains("ShowFirstPoint") && !j["ShowFirstPoint"].is_null()) v.SetShowFirstPoint(j["ShowFirstPoint"].get<bool>());
    if (j.contains("ShowHighPoint") && !j["ShowHighPoint"].is_null()) v.SetShowHighPoint(j["ShowHighPoint"].get<bool>());
    if (j.contains("ShowHorizontalAxis") && !j["ShowHorizontalAxis"].is_null()) v.SetShowHorizontalAxis(j["ShowHorizontalAxis"].get<bool>());
    if (j.contains("ShowLastPoint") && !j["ShowLastPoint"].is_null()) v.SetShowLastPoint(j["ShowLastPoint"].get<bool>());
    if (j.contains("ShowLowPoint") && !j["ShowLowPoint"].is_null()) v.SetShowLowPoint(j["ShowLowPoint"].get<bool>());
    if (j.contains("ShowMarkers") && !j["ShowMarkers"].is_null()) v.SetShowMarkers(j["ShowMarkers"].get<bool>());
    if (j.contains("ShowNegativePoints") && !j["ShowNegativePoints"].is_null()) v.SetShowNegativePoints(j["ShowNegativePoints"].get<bool>());
    if (j.contains("SparklineCollection") && !j["SparklineCollection"].is_null()) v.SetSparklineCollection(j["SparklineCollection"].get<std::vector<Sparkline>>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("VerticalAxisMaxValue") && !j["VerticalAxisMaxValue"].is_null()) v.SetVerticalAxisMaxValue(j["VerticalAxisMaxValue"].get<double>());
    if (j.contains("VerticalAxisMaxValueType") && !j["VerticalAxisMaxValueType"].is_null()) v.SetVerticalAxisMaxValueType(j["VerticalAxisMaxValueType"].get<std::string>());
    if (j.contains("VerticalAxisMinValue") && !j["VerticalAxisMinValue"].is_null()) v.SetVerticalAxisMinValue(j["VerticalAxisMinValue"].get<double>());
    if (j.contains("VerticalAxisMinValueType") && !j["VerticalAxisMinValueType"].is_null()) v.SetVerticalAxisMinValueType(j["VerticalAxisMinValueType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
