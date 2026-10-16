#include "aspose/cells/cloud/model/CellResponse.h"
#include "aspose/cells/cloud/model/Cell.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_cell) j["Cell"] = *_cell;
    return j;
}

void to_json(nlohmann::json& j, const CellResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Cell") && !j["Cell"].is_null()) v.SetCell(std::make_shared<Cell>(j["Cell"].get<Cell>()));
}

} // namespace Aspose::Cells::Cloud
