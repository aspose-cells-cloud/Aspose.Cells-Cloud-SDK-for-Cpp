#include "aspose/cells/cloud/model/LabelResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Label.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LabelResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const LabelResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LabelResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<Label>(j["Shape"].get<Label>()));
}

} // namespace Aspose::Cells::Cloud
