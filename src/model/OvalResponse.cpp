#include "aspose/cells/cloud/model/OvalResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Oval.h"

namespace Aspose::Cells::Cloud {

nlohmann::json OvalResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const OvalResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, OvalResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<Oval>(j["Shape"].get<Oval>()));
}

} // namespace Aspose::Cells::Cloud
