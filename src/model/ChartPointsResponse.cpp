#include "aspose/cells/cloud/model/ChartPointsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/ChartPoints.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartPointsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_chartPoints) j["ChartPoints"] = *_chartPoints;
    return j;
}

void to_json(nlohmann::json& j, const ChartPointsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartPointsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("ChartPoints") && !j["ChartPoints"].is_null()) v.SetChartPoints(std::make_shared<ChartPoints>(j["ChartPoints"].get<ChartPoints>()));
}

} // namespace Aspose::Cells::Cloud
