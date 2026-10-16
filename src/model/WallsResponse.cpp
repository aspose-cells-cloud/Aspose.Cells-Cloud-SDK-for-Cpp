#include "aspose/cells/cloud/model/WallsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Walls.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WallsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_walls) j["Walls"] = *_walls;
    return j;
}

void to_json(nlohmann::json& j, const WallsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WallsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Walls") && !j["Walls"].is_null()) v.SetWalls(std::make_shared<Walls>(j["Walls"].get<Walls>()));
}

} // namespace Aspose::Cells::Cloud
