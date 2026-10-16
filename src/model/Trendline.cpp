#include "aspose/cells/cloud/model/Trendline.h"
#include "aspose/cells/cloud/model/DataLabels.h"
#include "aspose/cells/cloud/model/LegendEntry.h"
#include "aspose/cells/cloud/model/Line.h"
#include "aspose/cells/cloud/model/Link.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Trendline::ToJson() const {
    nlohmann::json j = Line::ToJson();
    if (_link) j["link"] = *_link;
    if (_backward.has_value()) j["Backward"] = _backward.value();
    if (_dataLabels) j["DataLabels"] = *_dataLabels;
    if (_displayEquation.has_value()) j["DisplayEquation"] = _displayEquation.value();
    if (_displayRSquared.has_value()) j["DisplayRSquared"] = _displayRSquared.value();
    if (_forward.has_value()) j["Forward"] = _forward.value();
    if (_intercept.has_value()) j["Intercept"] = _intercept.value();
    if (_isNameAuto.has_value()) j["IsNameAuto"] = _isNameAuto.value();
    if (_legendEntry) j["LegendEntry"] = *_legendEntry;
    if (!_name.empty()) j["Name"] = _name;
    if (_order.has_value()) j["Order"] = _order.value();
    if (_period.has_value()) j["Period"] = _period.value();
    if (!_type.empty()) j["Type"] = _type;
    return j;
}

void to_json(nlohmann::json& j, const Trendline& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Trendline& v) {
    from_json(j, static_cast<Line&>(v));
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
    if (j.contains("Backward") && !j["Backward"].is_null()) v.SetBackward(j["Backward"].get<double>());
    if (j.contains("DataLabels") && !j["DataLabels"].is_null()) v.SetDataLabels(std::make_shared<DataLabels>(j["DataLabels"].get<DataLabels>()));
    if (j.contains("DisplayEquation") && !j["DisplayEquation"].is_null()) v.SetDisplayEquation(j["DisplayEquation"].get<bool>());
    if (j.contains("DisplayRSquared") && !j["DisplayRSquared"].is_null()) v.SetDisplayRSquared(j["DisplayRSquared"].get<bool>());
    if (j.contains("Forward") && !j["Forward"].is_null()) v.SetForward(j["Forward"].get<double>());
    if (j.contains("Intercept") && !j["Intercept"].is_null()) v.SetIntercept(j["Intercept"].get<double>());
    if (j.contains("IsNameAuto") && !j["IsNameAuto"].is_null()) v.SetIsNameAuto(j["IsNameAuto"].get<bool>());
    if (j.contains("LegendEntry") && !j["LegendEntry"].is_null()) v.SetLegendEntry(std::make_shared<LegendEntry>(j["LegendEntry"].get<LegendEntry>()));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Order") && !j["Order"].is_null()) v.SetOrder(j["Order"].get<int32_t>());
    if (j.contains("Period") && !j["Period"].is_null()) v.SetPeriod(j["Period"].get<int32_t>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
