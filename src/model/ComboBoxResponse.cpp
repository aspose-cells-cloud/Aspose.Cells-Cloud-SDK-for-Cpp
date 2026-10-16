#include "aspose/cells/cloud/model/ComboBoxResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/ComboBox.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ComboBoxResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const ComboBoxResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ComboBoxResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<ComboBox>(j["Shape"].get<ComboBox>()));
}

} // namespace Aspose::Cells::Cloud
