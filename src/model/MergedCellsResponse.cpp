#include "aspose/cells/cloud/model/MergedCellsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/MergedCells.h"

namespace Aspose::Cells::Cloud {

nlohmann::json MergedCellsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_mergedCells) j["MergedCells"] = *_mergedCells;
    return j;
}

void to_json(nlohmann::json& j, const MergedCellsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, MergedCellsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("MergedCells") && !j["MergedCells"].is_null()) v.SetMergedCells(std::make_shared<MergedCells>(j["MergedCells"].get<MergedCells>()));
}

} // namespace Aspose::Cells::Cloud
