#include "aspose/cells/cloud/model/ShapeResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ShapeResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const ShapeResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ShapeResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<Shape>(j["Shape"].get<Shape>()));
}

} // namespace Aspose::Cells::Cloud
