#include "aspose/cells/cloud/model/Series.h"
#include "aspose/cells/cloud/model/Area.h"
#include "aspose/cells/cloud/model/DataLabels.h"
#include "aspose/cells/cloud/model/DropBars.h"
#include "aspose/cells/cloud/model/ErrorBar.h"
#include "aspose/cells/cloud/model/LegendEntry.h"
#include "aspose/cells/cloud/model/Line.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Marker.h"
#include "aspose/cells/cloud/model/Trendlines.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Series::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_area) j["Area"] = *_area;
    if (!_bar3DShapeType.empty()) j["Bar3DShapeType"] = _bar3DShapeType;
    if (_border) j["Border"] = *_border;
    if (_bubbleScale.has_value()) j["BubbleScale"] = _bubbleScale.value();
    if (!_bubbleSizes.empty()) j["BubbleSizes"] = _bubbleSizes;
    if (_countOfDataValues.has_value()) j["CountOfDataValues"] = _countOfDataValues.value();
    if (_dataLabels) j["DataLabels"] = *_dataLabels;
    if (!_displayName.empty()) j["DisplayName"] = _displayName;
    if (_doughnutHoleSize.has_value()) j["DoughnutHoleSize"] = _doughnutHoleSize.value();
    if (_downBars) j["DownBars"] = *_downBars;
    if (_dropLines) j["DropLines"] = *_dropLines;
    if (_explosion.has_value()) j["Explosion"] = _explosion.value();
    if (_firstSliceAngle.has_value()) j["FirstSliceAngle"] = _firstSliceAngle.value();
    if (_gapWidth.has_value()) j["GapWidth"] = _gapWidth.value();
    if (_has3DEffect.has_value()) j["Has3DEffect"] = _has3DEffect.value();
    if (_hasDropLines.has_value()) j["HasDropLines"] = _hasDropLines.value();
    if (_hasHiLoLines.has_value()) j["HasHiLoLines"] = _hasHiLoLines.value();
    if (_hasLeaderLines.has_value()) j["HasLeaderLines"] = _hasLeaderLines.value();
    if (_hasRadarAxisLabels.has_value()) j["HasRadarAxisLabels"] = _hasRadarAxisLabels.value();
    if (_hasSeriesLines.has_value()) j["HasSeriesLines"] = _hasSeriesLines.value();
    if (_hasUpDownBars.has_value()) j["HasUpDownBars"] = _hasUpDownBars.value();
    if (_hiLoLines) j["HiLoLines"] = *_hiLoLines;
    if (_isAutoSplit.has_value()) j["IsAutoSplit"] = _isAutoSplit.value();
    if (_isColorVaried.has_value()) j["IsColorVaried"] = _isColorVaried.value();
    if (_leaderLines) j["LeaderLines"] = *_leaderLines;
    if (_legendEntry) j["LegendEntry"] = *_legendEntry;
    if (_marker) j["Marker"] = *_marker;
    if (!_name.empty()) j["Name"] = _name;
    if (_overlap.has_value()) j["Overlap"] = _overlap.value();
    if (_plotOnSecondAxis.has_value()) j["PlotOnSecondAxis"] = _plotOnSecondAxis.value();
    if (_points) j["Points"] = *_points;
    if (_secondPlotSize.has_value()) j["SecondPlotSize"] = _secondPlotSize.value();
    if (_seriesLines) j["SeriesLines"] = *_seriesLines;
    if (_shadow.has_value()) j["Shadow"] = _shadow.value();
    if (_showNegativeBubbles.has_value()) j["ShowNegativeBubbles"] = _showNegativeBubbles.value();
    if (!_sizeRepresents.empty()) j["SizeRepresents"] = _sizeRepresents;
    if (_smooth.has_value()) j["Smooth"] = _smooth.value();
    if (!_splitType.empty()) j["SplitType"] = _splitType;
    if (_splitValue.has_value()) j["SplitValue"] = _splitValue.value();
    if (_trendLines) j["TrendLines"] = *_trendLines;
    if (!_type.empty()) j["Type"] = _type;
    if (_upBars) j["UpBars"] = *_upBars;
    if (!_values.empty()) j["Values"] = _values;
    if (_xErrorBar) j["XErrorBar"] = *_xErrorBar;
    if (!_xValues.empty()) j["XValues"] = _xValues;
    if (_yErrorBar) j["YErrorBar"] = *_yErrorBar;
    return j;
}

void to_json(nlohmann::json& j, const Series& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Series& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Area") && !j["Area"].is_null()) v.SetArea(std::make_shared<Area>(j["Area"].get<Area>()));
    if (j.contains("Bar3DShapeType") && !j["Bar3DShapeType"].is_null()) v.SetBar3DShapeType(j["Bar3DShapeType"].get<std::string>());
    if (j.contains("Border") && !j["Border"].is_null()) v.SetBorder(std::make_shared<Line>(j["Border"].get<Line>()));
    if (j.contains("BubbleScale") && !j["BubbleScale"].is_null()) v.SetBubbleScale(j["BubbleScale"].get<int32_t>());
    if (j.contains("BubbleSizes") && !j["BubbleSizes"].is_null()) v.SetBubbleSizes(j["BubbleSizes"].get<std::string>());
    if (j.contains("CountOfDataValues") && !j["CountOfDataValues"].is_null()) v.SetCountOfDataValues(j["CountOfDataValues"].get<int32_t>());
    if (j.contains("DataLabels") && !j["DataLabels"].is_null()) v.SetDataLabels(std::make_shared<DataLabels>(j["DataLabels"].get<DataLabels>()));
    if (j.contains("DisplayName") && !j["DisplayName"].is_null()) v.SetDisplayName(j["DisplayName"].get<std::string>());
    if (j.contains("DoughnutHoleSize") && !j["DoughnutHoleSize"].is_null()) v.SetDoughnutHoleSize(j["DoughnutHoleSize"].get<int32_t>());
    if (j.contains("DownBars") && !j["DownBars"].is_null()) v.SetDownBars(std::make_shared<DropBars>(j["DownBars"].get<DropBars>()));
    if (j.contains("DropLines") && !j["DropLines"].is_null()) v.SetDropLines(std::make_shared<Line>(j["DropLines"].get<Line>()));
    if (j.contains("Explosion") && !j["Explosion"].is_null()) v.SetExplosion(j["Explosion"].get<int32_t>());
    if (j.contains("FirstSliceAngle") && !j["FirstSliceAngle"].is_null()) v.SetFirstSliceAngle(j["FirstSliceAngle"].get<int32_t>());
    if (j.contains("GapWidth") && !j["GapWidth"].is_null()) v.SetGapWidth(j["GapWidth"].get<int32_t>());
    if (j.contains("Has3DEffect") && !j["Has3DEffect"].is_null()) v.SetHas3DEffect(j["Has3DEffect"].get<bool>());
    if (j.contains("HasDropLines") && !j["HasDropLines"].is_null()) v.SetHasDropLines(j["HasDropLines"].get<bool>());
    if (j.contains("HasHiLoLines") && !j["HasHiLoLines"].is_null()) v.SetHasHiLoLines(j["HasHiLoLines"].get<bool>());
    if (j.contains("HasLeaderLines") && !j["HasLeaderLines"].is_null()) v.SetHasLeaderLines(j["HasLeaderLines"].get<bool>());
    if (j.contains("HasRadarAxisLabels") && !j["HasRadarAxisLabels"].is_null()) v.SetHasRadarAxisLabels(j["HasRadarAxisLabels"].get<bool>());
    if (j.contains("HasSeriesLines") && !j["HasSeriesLines"].is_null()) v.SetHasSeriesLines(j["HasSeriesLines"].get<bool>());
    if (j.contains("HasUpDownBars") && !j["HasUpDownBars"].is_null()) v.SetHasUpDownBars(j["HasUpDownBars"].get<bool>());
    if (j.contains("HiLoLines") && !j["HiLoLines"].is_null()) v.SetHiLoLines(std::make_shared<Line>(j["HiLoLines"].get<Line>()));
    if (j.contains("IsAutoSplit") && !j["IsAutoSplit"].is_null()) v.SetIsAutoSplit(j["IsAutoSplit"].get<bool>());
    if (j.contains("IsColorVaried") && !j["IsColorVaried"].is_null()) v.SetIsColorVaried(j["IsColorVaried"].get<bool>());
    if (j.contains("LeaderLines") && !j["LeaderLines"].is_null()) v.SetLeaderLines(std::make_shared<Line>(j["LeaderLines"].get<Line>()));
    if (j.contains("LegendEntry") && !j["LegendEntry"].is_null()) v.SetLegendEntry(std::make_shared<LegendEntry>(j["LegendEntry"].get<LegendEntry>()));
    if (j.contains("Marker") && !j["Marker"].is_null()) v.SetMarker(std::make_shared<Marker>(j["Marker"].get<Marker>()));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Overlap") && !j["Overlap"].is_null()) v.SetOverlap(j["Overlap"].get<int32_t>());
    if (j.contains("PlotOnSecondAxis") && !j["PlotOnSecondAxis"].is_null()) v.SetPlotOnSecondAxis(j["PlotOnSecondAxis"].get<bool>());
    if (j.contains("Points") && !j["Points"].is_null()) v.SetPoints(std::make_shared<LinkElement>(j["Points"].get<LinkElement>()));
    if (j.contains("SecondPlotSize") && !j["SecondPlotSize"].is_null()) v.SetSecondPlotSize(j["SecondPlotSize"].get<int32_t>());
    if (j.contains("SeriesLines") && !j["SeriesLines"].is_null()) v.SetSeriesLines(std::make_shared<Line>(j["SeriesLines"].get<Line>()));
    if (j.contains("Shadow") && !j["Shadow"].is_null()) v.SetShadow(j["Shadow"].get<bool>());
    if (j.contains("ShowNegativeBubbles") && !j["ShowNegativeBubbles"].is_null()) v.SetShowNegativeBubbles(j["ShowNegativeBubbles"].get<bool>());
    if (j.contains("SizeRepresents") && !j["SizeRepresents"].is_null()) v.SetSizeRepresents(j["SizeRepresents"].get<std::string>());
    if (j.contains("Smooth") && !j["Smooth"].is_null()) v.SetSmooth(j["Smooth"].get<bool>());
    if (j.contains("SplitType") && !j["SplitType"].is_null()) v.SetSplitType(j["SplitType"].get<std::string>());
    if (j.contains("SplitValue") && !j["SplitValue"].is_null()) v.SetSplitValue(j["SplitValue"].get<double>());
    if (j.contains("TrendLines") && !j["TrendLines"].is_null()) v.SetTrendLines(std::make_shared<Trendlines>(j["TrendLines"].get<Trendlines>()));
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("UpBars") && !j["UpBars"].is_null()) v.SetUpBars(std::make_shared<DropBars>(j["UpBars"].get<DropBars>()));
    if (j.contains("Values") && !j["Values"].is_null()) v.SetValues(j["Values"].get<std::string>());
    if (j.contains("XErrorBar") && !j["XErrorBar"].is_null()) v.SetXErrorBar(std::make_shared<ErrorBar>(j["XErrorBar"].get<ErrorBar>()));
    if (j.contains("XValues") && !j["XValues"].is_null()) v.SetXValues(j["XValues"].get<std::string>());
    if (j.contains("YErrorBar") && !j["YErrorBar"].is_null()) v.SetYErrorBar(std::make_shared<ErrorBar>(j["YErrorBar"].get<ErrorBar>()));
}

} // namespace Aspose::Cells::Cloud
