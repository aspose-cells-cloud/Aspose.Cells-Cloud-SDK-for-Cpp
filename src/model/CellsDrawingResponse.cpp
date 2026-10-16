#include "aspose/cells/cloud/model/CellsDrawingResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/CellsDrawing.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsDrawingResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const CellsDrawingResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsDrawingResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<CellsDrawing>(j["Shape"].get<CellsDrawing>()));
}

} // namespace Aspose::Cells::Cloud
