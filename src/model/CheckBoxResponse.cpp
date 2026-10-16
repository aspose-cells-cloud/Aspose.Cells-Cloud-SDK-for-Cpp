#include "aspose/cells/cloud/model/CheckBoxResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/CheckBox.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CheckBoxResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const CheckBoxResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CheckBoxResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<CheckBox>(j["Shape"].get<CheckBox>()));
}

} // namespace Aspose::Cells::Cloud
