#include "aspose/cells/cloud/model/MergedCellResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/MergedCell.h"

namespace Aspose::Cells::Cloud {

nlohmann::json MergedCellResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_mergedCell) j["MergedCell"] = *_mergedCell;
    return j;
}

void to_json(nlohmann::json& j, const MergedCellResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, MergedCellResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("MergedCell") && !j["MergedCell"].is_null()) v.SetMergedCell(std::make_shared<MergedCell>(j["MergedCell"].get<MergedCell>()));
}

} // namespace Aspose::Cells::Cloud
