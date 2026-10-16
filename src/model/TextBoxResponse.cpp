#include "aspose/cells/cloud/model/TextBoxResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/TextBox.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TextBoxResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const TextBoxResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TextBoxResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<TextBox>(j["Shape"].get<TextBox>()));
}

} // namespace Aspose::Cells::Cloud
