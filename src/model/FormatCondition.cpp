#include "aspose/cells/cloud/model/FormatCondition.h"
#include "aspose/cells/cloud/model/AboveAverage.h"
#include "aspose/cells/cloud/model/ColorScale.h"
#include "aspose/cells/cloud/model/DataBar.h"
#include "aspose/cells/cloud/model/IconSet.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Style.h"
#include "aspose/cells/cloud/model/Top10.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FormatCondition::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_priority.has_value()) j["Priority"] = _priority.value();
    if (!_type.empty()) j["Type"] = _type;
    if (_stopIfTrue.has_value()) j["StopIfTrue"] = _stopIfTrue.value();
    if (_aboveAverage) j["AboveAverage"] = *_aboveAverage;
    if (_colorScale) j["ColorScale"] = *_colorScale;
    if (_dataBar) j["DataBar"] = *_dataBar;
    if (!_formula1.empty()) j["Formula1"] = _formula1;
    if (!_formula2.empty()) j["Formula2"] = _formula2;
    if (_iconSet) j["IconSet"] = *_iconSet;
    if (!_operator.empty()) j["Operator"] = _operator;
    if (_style) j["Style"] = *_style;
    if (!_text.empty()) j["Text"] = _text;
    if (!_timePeriod.empty()) j["TimePeriod"] = _timePeriod;
    if (_top10) j["Top10"] = *_top10;
    return j;
}

void to_json(nlohmann::json& j, const FormatCondition& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FormatCondition& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Priority") && !j["Priority"].is_null()) v.SetPriority(j["Priority"].get<int32_t>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("StopIfTrue") && !j["StopIfTrue"].is_null()) v.SetStopIfTrue(j["StopIfTrue"].get<bool>());
    if (j.contains("AboveAverage") && !j["AboveAverage"].is_null()) v.SetAboveAverage(std::make_shared<AboveAverage>(j["AboveAverage"].get<AboveAverage>()));
    if (j.contains("ColorScale") && !j["ColorScale"].is_null()) v.SetColorScale(std::make_shared<ColorScale>(j["ColorScale"].get<ColorScale>()));
    if (j.contains("DataBar") && !j["DataBar"].is_null()) v.SetDataBar(std::make_shared<DataBar>(j["DataBar"].get<DataBar>()));
    if (j.contains("Formula1") && !j["Formula1"].is_null()) v.SetFormula1(j["Formula1"].get<std::string>());
    if (j.contains("Formula2") && !j["Formula2"].is_null()) v.SetFormula2(j["Formula2"].get<std::string>());
    if (j.contains("IconSet") && !j["IconSet"].is_null()) v.SetIconSet(std::make_shared<IconSet>(j["IconSet"].get<IconSet>()));
    if (j.contains("Operator") && !j["Operator"].is_null()) v.SetOperator(j["Operator"].get<std::string>());
    if (j.contains("Style") && !j["Style"].is_null()) v.SetStyle(std::make_shared<Style>(j["Style"].get<Style>()));
    if (j.contains("Text") && !j["Text"].is_null()) v.SetText(j["Text"].get<std::string>());
    if (j.contains("TimePeriod") && !j["TimePeriod"].is_null()) v.SetTimePeriod(j["TimePeriod"].get<std::string>());
    if (j.contains("Top10") && !j["Top10"].is_null()) v.SetTop10(std::make_shared<Top10>(j["Top10"].get<Top10>()));
}

} // namespace Aspose::Cells::Cloud
