#include "aspose/cells/cloud/model/Marker.h"
#include "aspose/cells/cloud/model/Area.h"
#include "aspose/cells/cloud/model/Line.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Marker::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_border) j["Border"] = *_border;
    if (_area) j["Area"] = *_area;
    if (_markerSize.has_value()) j["MarkerSize"] = _markerSize.value();
    if (!_markerStyle.empty()) j["MarkerStyle"] = _markerStyle;
    return j;
}

void to_json(nlohmann::json& j, const Marker& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Marker& v) {
    if (j.contains("Border") && !j["Border"].is_null()) v.SetBorder(std::make_shared<Line>(j["Border"].get<Line>()));
    if (j.contains("Area") && !j["Area"].is_null()) v.SetArea(std::make_shared<Area>(j["Area"].get<Area>()));
    if (j.contains("MarkerSize") && !j["MarkerSize"].is_null()) v.SetMarkerSize(j["MarkerSize"].get<int32_t>());
    if (j.contains("MarkerStyle") && !j["MarkerStyle"].is_null()) v.SetMarkerStyle(j["MarkerStyle"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
