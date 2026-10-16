#include "aspose/cells/cloud/model/ChartPoints.h"
#include "aspose/cells/cloud/model/ChartPoint.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartPoints::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_chartPointList.empty()) j["ChartPointList"] = _chartPointList;
    return j;
}

void to_json(nlohmann::json& j, const ChartPoints& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartPoints& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("ChartPointList") && !j["ChartPointList"].is_null()) v.SetChartPointList(j["ChartPointList"].get<std::vector<ChartPoint>>());
}

} // namespace Aspose::Cells::Cloud
