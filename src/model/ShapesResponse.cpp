#include "aspose/cells/cloud/model/ShapesResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Shapes.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ShapesResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shapes) j["Shapes"] = *_shapes;
    return j;
}

void to_json(nlohmann::json& j, const ShapesResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ShapesResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shapes") && !j["Shapes"].is_null()) v.SetShapes(std::make_shared<Shapes>(j["Shapes"].get<Shapes>()));
}

} // namespace Aspose::Cells::Cloud
