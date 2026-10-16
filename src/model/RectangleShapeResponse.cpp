#include "aspose/cells/cloud/model/RectangleShapeResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/RectangleShape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RectangleShapeResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const RectangleShapeResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RectangleShapeResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<RectangleShape>(j["Shape"].get<RectangleShape>()));
}

} // namespace Aspose::Cells::Cloud
