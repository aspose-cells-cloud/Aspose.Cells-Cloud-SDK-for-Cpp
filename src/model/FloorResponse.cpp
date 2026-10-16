#include "aspose/cells/cloud/model/FloorResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Floor.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FloorResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_floor) j["Floor"] = *_floor;
    return j;
}

void to_json(nlohmann::json& j, const FloorResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FloorResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Floor") && !j["Floor"].is_null()) v.SetFloor(std::make_shared<Floor>(j["Floor"].get<Floor>()));
}

} // namespace Aspose::Cells::Cloud
