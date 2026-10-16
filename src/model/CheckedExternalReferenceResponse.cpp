#include "aspose/cells/cloud/model/CheckedExternalReferenceResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CheckedExternalReferenceResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_referenceOtherWorkbook.has_value()) j["ReferenceOtherWorkbook"] = _referenceOtherWorkbook.value();
    if (_referenceOtherWorksheet.has_value()) j["ReferenceOtherWorksheet"] = _referenceOtherWorksheet.value();
    if (!_formulas.empty()) j["Formulas"] = _formulas;
    return j;
}

void to_json(nlohmann::json& j, const CheckedExternalReferenceResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CheckedExternalReferenceResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("ReferenceOtherWorkbook") && !j["ReferenceOtherWorkbook"].is_null()) v.SetReferenceOtherWorkbook(j["ReferenceOtherWorkbook"].get<bool>());
    if (j.contains("ReferenceOtherWorksheet") && !j["ReferenceOtherWorksheet"].is_null()) v.SetReferenceOtherWorksheet(j["ReferenceOtherWorksheet"].get<bool>());
    if (j.contains("Formulas") && !j["Formulas"].is_null()) v.SetFormulas(j["Formulas"].get<std::vector<std::string>>());
}

} // namespace Aspose::Cells::Cloud
