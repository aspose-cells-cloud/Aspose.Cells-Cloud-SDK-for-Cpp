#include "aspose/cells/cloud/model/RangeValueResponse.h"
#include "aspose/cells/cloud/model/Cell.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RangeValueResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (!_cellsList.empty()) j["CellsList"] = _cellsList;
    return j;
}

void to_json(nlohmann::json& j, const RangeValueResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RangeValueResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("CellsList") && !j["CellsList"].is_null()) v.SetCellsList(j["CellsList"].get<std::vector<Cell>>());
}

} // namespace Aspose::Cells::Cloud
