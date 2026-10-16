#include "aspose/cells/cloud/model/ValidationsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Validations.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ValidationsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_validations) j["Validations"] = *_validations;
    return j;
}

void to_json(nlohmann::json& j, const ValidationsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ValidationsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Validations") && !j["Validations"].is_null()) v.SetValidations(std::make_shared<Validations>(j["Validations"].get<Validations>()));
}

} // namespace Aspose::Cells::Cloud
