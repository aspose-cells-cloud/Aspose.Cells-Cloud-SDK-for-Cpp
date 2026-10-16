#include "aspose/cells/cloud/model/ButtonResponse.h"
#include "aspose/cells/cloud/model/Button.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ButtonResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const ButtonResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ButtonResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<Button>(j["Shape"].get<Button>()));
}

} // namespace Aspose::Cells::Cloud
