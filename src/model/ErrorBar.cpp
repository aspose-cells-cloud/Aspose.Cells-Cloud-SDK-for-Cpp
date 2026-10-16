#include "aspose/cells/cloud/model/ErrorBar.h"
#include "aspose/cells/cloud/model/Line.h"
#include "aspose/cells/cloud/model/Link.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ErrorBar::ToJson() const {
    nlohmann::json j = Line::ToJson();
    if (_link) j["Link"] = *_link;
    if (_amount.has_value()) j["Amount"] = _amount.value();
    if (!_displayType.empty()) j["DisplayType"] = _displayType;
    if (!_minusValue.empty()) j["MinusValue"] = _minusValue;
    if (!_plusValue.empty()) j["PlusValue"] = _plusValue;
    if (_showMarkerTTop.has_value()) j["ShowMarkerTTop"] = _showMarkerTTop.value();
    if (!_type.empty()) j["Type"] = _type;
    return j;
}

void to_json(nlohmann::json& j, const ErrorBar& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ErrorBar& v) {
    from_json(j, static_cast<Line&>(v));
    if (j.contains("Link") && !j["Link"].is_null()) v.SetLink(std::make_shared<Link>(j["Link"].get<Link>()));
    if (j.contains("Amount") && !j["Amount"].is_null()) v.SetAmount(j["Amount"].get<double>());
    if (j.contains("DisplayType") && !j["DisplayType"].is_null()) v.SetDisplayType(j["DisplayType"].get<std::string>());
    if (j.contains("MinusValue") && !j["MinusValue"].is_null()) v.SetMinusValue(j["MinusValue"].get<std::string>());
    if (j.contains("PlusValue") && !j["PlusValue"].is_null()) v.SetPlusValue(j["PlusValue"].get<std::string>());
    if (j.contains("ShowMarkerTTop") && !j["ShowMarkerTTop"].is_null()) v.SetShowMarkerTTop(j["ShowMarkerTTop"].get<bool>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
