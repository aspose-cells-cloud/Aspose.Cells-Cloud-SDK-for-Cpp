#include "aspose/cells/cloud/model/ValidationResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Validation.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ValidationResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_validation) j["Validation"] = *_validation;
    return j;
}

void to_json(nlohmann::json& j, const ValidationResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ValidationResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Validation") && !j["Validation"].is_null()) v.SetValidation(std::make_shared<Validation>(j["Validation"].get<Validation>()));
}

} // namespace Aspose::Cells::Cloud
