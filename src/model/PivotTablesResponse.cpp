#include "aspose/cells/cloud/model/PivotTablesResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/PivotTables.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotTablesResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_pivotTables) j["PivotTables"] = *_pivotTables;
    return j;
}

void to_json(nlohmann::json& j, const PivotTablesResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotTablesResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("PivotTables") && !j["PivotTables"].is_null()) v.SetPivotTables(std::make_shared<PivotTables>(j["PivotTables"].get<PivotTables>()));
}

} // namespace Aspose::Cells::Cloud
