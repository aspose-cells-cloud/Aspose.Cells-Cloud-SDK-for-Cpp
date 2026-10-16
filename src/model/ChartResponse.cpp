#include "aspose/cells/cloud/model/ChartResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Chart.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_chart) j["Chart"] = *_chart;
    return j;
}

void to_json(nlohmann::json& j, const ChartResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Chart") && !j["Chart"].is_null()) v.SetChart(std::make_shared<Chart>(j["Chart"].get<Chart>()));
}

} // namespace Aspose::Cells::Cloud
