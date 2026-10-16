#include "aspose/cells/cloud/model/CellsResponse.h"
#include "aspose/cells/cloud/model/Cells.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_cells) j["Cells"] = *_cells;
    return j;
}

void to_json(nlohmann::json& j, const CellsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Cells") && !j["Cells"].is_null()) v.SetCells(std::make_shared<Cells>(j["Cells"].get<Cells>()));
}

} // namespace Aspose::Cells::Cloud
