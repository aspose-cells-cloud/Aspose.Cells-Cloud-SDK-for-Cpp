#include "aspose/cells/cloud/model/AutoShapesResponse.h"
#include "aspose/cells/cloud/model/AutoShapes.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AutoShapesResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_autoShapes) j["AutoShapes"] = *_autoShapes;
    return j;
}

void to_json(nlohmann::json& j, const AutoShapesResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AutoShapesResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("AutoShapes") && !j["AutoShapes"].is_null()) v.SetAutoShapes(std::make_shared<AutoShapes>(j["AutoShapes"].get<AutoShapes>()));
}

} // namespace Aspose::Cells::Cloud
