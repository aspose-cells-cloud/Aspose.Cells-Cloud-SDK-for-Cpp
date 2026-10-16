#include "aspose/cells/cloud/model/PlotArea.h"
#include "aspose/cells/cloud/model/ChartFrame.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PlotArea::ToJson() const {
    nlohmann::json j = ChartFrame::ToJson();
    if (_innerHeight.has_value()) j["InnerHeight"] = _innerHeight.value();
    if (_innerWidth.has_value()) j["InnerWidth"] = _innerWidth.value();
    if (_innerX.has_value()) j["InnerX"] = _innerX.value();
    if (_innerY.has_value()) j["InnerY"] = _innerY.value();
    return j;
}

void to_json(nlohmann::json& j, const PlotArea& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PlotArea& v) {
    from_json(j, static_cast<ChartFrame&>(v));
    if (j.contains("InnerHeight") && !j["InnerHeight"].is_null()) v.SetInnerHeight(j["InnerHeight"].get<int32_t>());
    if (j.contains("InnerWidth") && !j["InnerWidth"].is_null()) v.SetInnerWidth(j["InnerWidth"].get<int32_t>());
    if (j.contains("InnerX") && !j["InnerX"].is_null()) v.SetInnerX(j["InnerX"].get<int32_t>());
    if (j.contains("InnerY") && !j["InnerY"].is_null()) v.SetInnerY(j["InnerY"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
