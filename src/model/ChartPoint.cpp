#include "aspose/cells/cloud/model/ChartPoint.h"
#include "aspose/cells/cloud/model/Area.h"
#include "aspose/cells/cloud/model/DataLabels.h"
#include "aspose/cells/cloud/model/Line.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Marker.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartPoint::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_area) j["Area"] = *_area;
    if (_border) j["Border"] = *_border;
    if (_dataLabels) j["DataLabels"] = *_dataLabels;
    if (_explosion.has_value()) j["Explosion"] = _explosion.value();
    if (_marker) j["Marker"] = *_marker;
    if (_shadow.has_value()) j["Shadow"] = _shadow.value();
    if (!_xValue.is_null()) j["XValue"] = _xValue;
    if (!_yValue.is_null()) j["YValue"] = _yValue;
    if (_isInSecondaryPlot.has_value()) j["IsInSecondaryPlot"] = _isInSecondaryPlot.value();
    return j;
}

void to_json(nlohmann::json& j, const ChartPoint& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartPoint& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Area") && !j["Area"].is_null()) v.SetArea(std::make_shared<Area>(j["Area"].get<Area>()));
    if (j.contains("Border") && !j["Border"].is_null()) v.SetBorder(std::make_shared<Line>(j["Border"].get<Line>()));
    if (j.contains("DataLabels") && !j["DataLabels"].is_null()) v.SetDataLabels(std::make_shared<DataLabels>(j["DataLabels"].get<DataLabels>()));
    if (j.contains("Explosion") && !j["Explosion"].is_null()) v.SetExplosion(j["Explosion"].get<int32_t>());
    if (j.contains("Marker") && !j["Marker"].is_null()) v.SetMarker(std::make_shared<Marker>(j["Marker"].get<Marker>()));
    if (j.contains("Shadow") && !j["Shadow"].is_null()) v.SetShadow(j["Shadow"].get<bool>());
    if (j.contains("XValue")) v.SetXValue(j["XValue"]);
    if (j.contains("YValue")) v.SetYValue(j["YValue"]);
    if (j.contains("IsInSecondaryPlot") && !j["IsInSecondaryPlot"].is_null()) v.SetIsInSecondaryPlot(j["IsInSecondaryPlot"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
