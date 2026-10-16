#include "aspose/cells/cloud/model/GroupBoxResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/GroupBox.h"

namespace Aspose::Cells::Cloud {

nlohmann::json GroupBoxResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const GroupBoxResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, GroupBoxResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<GroupBox>(j["Shape"].get<GroupBox>()));
}

} // namespace Aspose::Cells::Cloud
