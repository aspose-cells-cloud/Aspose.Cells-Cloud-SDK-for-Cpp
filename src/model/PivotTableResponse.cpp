#include "aspose/cells/cloud/model/PivotTableResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/PivotTable.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotTableResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_pivotTable) j["PivotTable"] = *_pivotTable;
    return j;
}

void to_json(nlohmann::json& j, const PivotTableResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotTableResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("PivotTable") && !j["PivotTable"].is_null()) v.SetPivotTable(std::make_shared<PivotTable>(j["PivotTable"].get<PivotTable>()));
}

} // namespace Aspose::Cells::Cloud
