#include "aspose/cells/cloud/model/ScrollBarResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/ScrollBar.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ScrollBarResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const ScrollBarResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ScrollBarResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<ScrollBar>(j["Shape"].get<ScrollBar>()));
}

} // namespace Aspose::Cells::Cloud
