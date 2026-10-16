#include "aspose/cells/cloud/model/ChartDataTableResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/ChartDataTable.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartDataTableResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_chartDataTable) j["ChartDataTable"] = *_chartDataTable;
    return j;
}

void to_json(nlohmann::json& j, const ChartDataTableResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartDataTableResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("ChartDataTable") && !j["ChartDataTable"].is_null()) v.SetChartDataTable(std::make_shared<ChartDataTable>(j["ChartDataTable"].get<ChartDataTable>()));
}

} // namespace Aspose::Cells::Cloud
