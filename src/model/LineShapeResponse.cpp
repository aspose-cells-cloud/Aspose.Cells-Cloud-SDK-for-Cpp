#include "aspose/cells/cloud/model/LineShapeResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/LineShape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LineShapeResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const LineShapeResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LineShapeResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<LineShape>(j["Shape"].get<LineShape>()));
}

} // namespace Aspose::Cells::Cloud
