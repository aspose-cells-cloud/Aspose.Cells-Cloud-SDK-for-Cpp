#include "aspose/cells/cloud/model/AutoShapeResponse.h"
#include "aspose/cells/cloud/model/AutoShape.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AutoShapeResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_autoShape) j["AutoShape"] = *_autoShape;
    return j;
}

void to_json(nlohmann::json& j, const AutoShapeResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AutoShapeResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("AutoShape") && !j["AutoShape"].is_null()) v.SetAutoShape(std::make_shared<AutoShape>(j["AutoShape"].get<AutoShape>()));
}

} // namespace Aspose::Cells::Cloud
