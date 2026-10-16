#include "aspose/cells/cloud/model/ChartAreaResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/ChartArea.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartAreaResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_chartArea) j["ChartArea"] = *_chartArea;
    return j;
}

void to_json(nlohmann::json& j, const ChartAreaResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartAreaResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("ChartArea") && !j["ChartArea"].is_null()) v.SetChartArea(std::make_shared<ChartArea>(j["ChartArea"].get<ChartArea>()));
}

} // namespace Aspose::Cells::Cloud
