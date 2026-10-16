#include "aspose/cells/cloud/model/SpinnerResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Spinner.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SpinnerResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_shape) j["Shape"] = *_shape;
    return j;
}

void to_json(nlohmann::json& j, const SpinnerResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SpinnerResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Shape") && !j["Shape"].is_null()) v.SetShape(std::make_shared<Spinner>(j["Shape"].get<Spinner>()));
}

} // namespace Aspose::Cells::Cloud
