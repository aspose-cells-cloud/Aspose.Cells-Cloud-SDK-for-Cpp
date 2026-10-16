#include "aspose/cells/cloud/model/Axis.h"
#include "aspose/cells/cloud/model/Area.h"
#include "aspose/cells/cloud/model/DisplayUnitLabel.h"
#include "aspose/cells/cloud/model/Line.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/TickLabels.h"
#include "aspose/cells/cloud/model/Title.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Axis::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_area) j["Area"] = *_area;
    if (_axisBetweenCategories.has_value()) j["AxisBetweenCategories"] = _axisBetweenCategories.value();
    if (_axisLine) j["AxisLine"] = *_axisLine;
    if (!_baseUnitScale.empty()) j["BaseUnitScale"] = _baseUnitScale;
    if (!_categoryType.empty()) j["CategoryType"] = _categoryType;
    if (_crossAt.has_value()) j["CrossAt"] = _crossAt.value();
    if (!_crossType.empty()) j["CrossType"] = _crossType;
    if (!_displayUnit.empty()) j["DisplayUnit"] = _displayUnit;
    if (_displayUnitLabel) j["DisplayUnitLabel"] = *_displayUnitLabel;
    if (_hasMultiLevelLabels.has_value()) j["HasMultiLevelLabels"] = _hasMultiLevelLabels.value();
    if (_isAutomaticMajorUnit.has_value()) j["IsAutomaticMajorUnit"] = _isAutomaticMajorUnit.value();
    if (_isAutomaticMaxValue.has_value()) j["IsAutomaticMaxValue"] = _isAutomaticMaxValue.value();
    if (_isAutomaticMinorUnit.has_value()) j["IsAutomaticMinorUnit"] = _isAutomaticMinorUnit.value();
    if (_isAutomaticMinValue.has_value()) j["IsAutomaticMinValue"] = _isAutomaticMinValue.value();
    if (_isDisplayUnitLabelShown.has_value()) j["IsDisplayUnitLabelShown"] = _isDisplayUnitLabelShown.value();
    if (_isLogarithmic.has_value()) j["IsLogarithmic"] = _isLogarithmic.value();
    if (_isPlotOrderReversed.has_value()) j["IsPlotOrderReversed"] = _isPlotOrderReversed.value();
    if (_isVisible.has_value()) j["IsVisible"] = _isVisible.value();
    if (_logBase.has_value()) j["LogBase"] = _logBase.value();
    if (_majorGridLines) j["MajorGridLines"] = *_majorGridLines;
    if (!_majorTickMark.empty()) j["MajorTickMark"] = _majorTickMark;
    if (_majorUnit.has_value()) j["MajorUnit"] = _majorUnit.value();
    if (!_majorUnitScale.empty()) j["MajorUnitScale"] = _majorUnitScale;
    if (_maxValue.has_value()) j["MaxValue"] = _maxValue.value();
    if (_minorGridLines) j["MinorGridLines"] = *_minorGridLines;
    if (!_minorTickMark.empty()) j["MinorTickMark"] = _minorTickMark;
    if (_minorUnit.has_value()) j["MinorUnit"] = _minorUnit.value();
    if (!_minorUnitScale.empty()) j["MinorUnitScale"] = _minorUnitScale;
    if (_minValue.has_value()) j["MinValue"] = _minValue.value();
    if (!_tickLabelPosition.empty()) j["TickLabelPosition"] = _tickLabelPosition;
    if (_tickLabels) j["TickLabels"] = *_tickLabels;
    if (_tickLabelSpacing.has_value()) j["TickLabelSpacing"] = _tickLabelSpacing.value();
    if (_tickMarkSpacing.has_value()) j["TickMarkSpacing"] = _tickMarkSpacing.value();
    if (_title) j["Title"] = *_title;
    return j;
}

void to_json(nlohmann::json& j, const Axis& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Axis& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Area") && !j["Area"].is_null()) v.SetArea(std::make_shared<Area>(j["Area"].get<Area>()));
    if (j.contains("AxisBetweenCategories") && !j["AxisBetweenCategories"].is_null()) v.SetAxisBetweenCategories(j["AxisBetweenCategories"].get<bool>());
    if (j.contains("AxisLine") && !j["AxisLine"].is_null()) v.SetAxisLine(std::make_shared<Line>(j["AxisLine"].get<Line>()));
    if (j.contains("BaseUnitScale") && !j["BaseUnitScale"].is_null()) v.SetBaseUnitScale(j["BaseUnitScale"].get<std::string>());
    if (j.contains("CategoryType") && !j["CategoryType"].is_null()) v.SetCategoryType(j["CategoryType"].get<std::string>());
    if (j.contains("CrossAt") && !j["CrossAt"].is_null()) v.SetCrossAt(j["CrossAt"].get<double>());
    if (j.contains("CrossType") && !j["CrossType"].is_null()) v.SetCrossType(j["CrossType"].get<std::string>());
    if (j.contains("DisplayUnit") && !j["DisplayUnit"].is_null()) v.SetDisplayUnit(j["DisplayUnit"].get<std::string>());
    if (j.contains("DisplayUnitLabel") && !j["DisplayUnitLabel"].is_null()) v.SetDisplayUnitLabel(std::make_shared<DisplayUnitLabel>(j["DisplayUnitLabel"].get<DisplayUnitLabel>()));
    if (j.contains("HasMultiLevelLabels") && !j["HasMultiLevelLabels"].is_null()) v.SetHasMultiLevelLabels(j["HasMultiLevelLabels"].get<bool>());
    if (j.contains("IsAutomaticMajorUnit") && !j["IsAutomaticMajorUnit"].is_null()) v.SetIsAutomaticMajorUnit(j["IsAutomaticMajorUnit"].get<bool>());
    if (j.contains("IsAutomaticMaxValue") && !j["IsAutomaticMaxValue"].is_null()) v.SetIsAutomaticMaxValue(j["IsAutomaticMaxValue"].get<bool>());
    if (j.contains("IsAutomaticMinorUnit") && !j["IsAutomaticMinorUnit"].is_null()) v.SetIsAutomaticMinorUnit(j["IsAutomaticMinorUnit"].get<bool>());
    if (j.contains("IsAutomaticMinValue") && !j["IsAutomaticMinValue"].is_null()) v.SetIsAutomaticMinValue(j["IsAutomaticMinValue"].get<bool>());
    if (j.contains("IsDisplayUnitLabelShown") && !j["IsDisplayUnitLabelShown"].is_null()) v.SetIsDisplayUnitLabelShown(j["IsDisplayUnitLabelShown"].get<bool>());
    if (j.contains("IsLogarithmic") && !j["IsLogarithmic"].is_null()) v.SetIsLogarithmic(j["IsLogarithmic"].get<bool>());
    if (j.contains("IsPlotOrderReversed") && !j["IsPlotOrderReversed"].is_null()) v.SetIsPlotOrderReversed(j["IsPlotOrderReversed"].get<bool>());
    if (j.contains("IsVisible") && !j["IsVisible"].is_null()) v.SetIsVisible(j["IsVisible"].get<bool>());
    if (j.contains("LogBase") && !j["LogBase"].is_null()) v.SetLogBase(j["LogBase"].get<double>());
    if (j.contains("MajorGridLines") && !j["MajorGridLines"].is_null()) v.SetMajorGridLines(std::make_shared<Line>(j["MajorGridLines"].get<Line>()));
    if (j.contains("MajorTickMark") && !j["MajorTickMark"].is_null()) v.SetMajorTickMark(j["MajorTickMark"].get<std::string>());
    if (j.contains("MajorUnit") && !j["MajorUnit"].is_null()) v.SetMajorUnit(j["MajorUnit"].get<double>());
    if (j.contains("MajorUnitScale") && !j["MajorUnitScale"].is_null()) v.SetMajorUnitScale(j["MajorUnitScale"].get<std::string>());
    if (j.contains("MaxValue") && !j["MaxValue"].is_null()) v.SetMaxValue(j["MaxValue"].get<double>());
    if (j.contains("MinorGridLines") && !j["MinorGridLines"].is_null()) v.SetMinorGridLines(std::make_shared<Line>(j["MinorGridLines"].get<Line>()));
    if (j.contains("MinorTickMark") && !j["MinorTickMark"].is_null()) v.SetMinorTickMark(j["MinorTickMark"].get<std::string>());
    if (j.contains("MinorUnit") && !j["MinorUnit"].is_null()) v.SetMinorUnit(j["MinorUnit"].get<double>());
    if (j.contains("MinorUnitScale") && !j["MinorUnitScale"].is_null()) v.SetMinorUnitScale(j["MinorUnitScale"].get<std::string>());
    if (j.contains("MinValue") && !j["MinValue"].is_null()) v.SetMinValue(j["MinValue"].get<double>());
    if (j.contains("TickLabelPosition") && !j["TickLabelPosition"].is_null()) v.SetTickLabelPosition(j["TickLabelPosition"].get<std::string>());
    if (j.contains("TickLabels") && !j["TickLabels"].is_null()) v.SetTickLabels(std::make_shared<TickLabels>(j["TickLabels"].get<TickLabels>()));
    if (j.contains("TickLabelSpacing") && !j["TickLabelSpacing"].is_null()) v.SetTickLabelSpacing(j["TickLabelSpacing"].get<int32_t>());
    if (j.contains("TickMarkSpacing") && !j["TickMarkSpacing"].is_null()) v.SetTickMarkSpacing(j["TickMarkSpacing"].get<int32_t>());
    if (j.contains("Title") && !j["Title"].is_null()) v.SetTitle(std::make_shared<Title>(j["Title"].get<Title>()));
}

} // namespace Aspose::Cells::Cloud
