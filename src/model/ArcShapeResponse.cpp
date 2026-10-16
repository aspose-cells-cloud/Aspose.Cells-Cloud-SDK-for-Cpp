#include "aspose/cells/cloud/model/ArcShapeResponse.h"
#include "aspose/cells/cloud/model/ArcShape.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ArcShapeResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const ArcShapeResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ArcShapeResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<ArcShape>(j["Shape"].get<ArcShape>()));
}

} // namespace Aspose::Cells::Cloud
