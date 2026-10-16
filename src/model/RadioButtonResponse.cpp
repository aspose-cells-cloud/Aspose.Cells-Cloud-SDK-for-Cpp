#include "aspose/cells/cloud/model/RadioButtonResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/RadioButton.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RadioButtonResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const RadioButtonResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RadioButtonResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<RadioButton>(j["Shape"].get<RadioButton>()));
}

} // namespace Aspose::Cells::Cloud
