#include "aspose/cells/cloud/model/CheckedFormulaErrorsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CheckedFormulaErrorsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_isFormulasErrors.has_value()) j["IsFormulasErrors"] = _isFormulasErrors.value();
    if (!_formulasErrors.empty()) j["FormulasErrors"] = _formulasErrors;
    return j;
}

void to_json(nlohmann::json& j, const CheckedFormulaErrorsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CheckedFormulaErrorsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("IsFormulasErrors") && !j["IsFormulasErrors"].is_null()) v.SetIsFormulasErrors(j["IsFormulasErrors"].get<bool>());
    if (j.contains("FormulasErrors") && !j["FormulasErrors"].is_null()) v.SetFormulasErrors(j["FormulasErrors"].get<std::vector<std::string>>());
}

} // namespace Aspose::Cells::Cloud
