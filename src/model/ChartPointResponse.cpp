#include "aspose/cells/cloud/model/ChartPointResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/ChartPoint.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartPointResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_chartPoint) j["ChartPoint"] = *_chartPoint;
    return j;
}

void to_json(nlohmann::json& j, const ChartPointResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartPointResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("ChartPoint") && !j["ChartPoint"].is_null()) v.SetChartPoint(std::make_shared<ChartPoint>(j["ChartPoint"].get<ChartPoint>()));
}

} // namespace Aspose::Cells::Cloud
