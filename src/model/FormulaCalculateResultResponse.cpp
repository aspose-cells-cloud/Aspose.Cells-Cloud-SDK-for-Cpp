#include "aspose/cells/cloud/model/FormulaCalculateResultResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FormulaCalculateResultResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (!_worksheet.empty()) j["Worksheet"] = _worksheet;
    if (!_formula.empty()) j["Formula"] = _formula;
    if (!_result.is_null()) j["Result"] = _result;
    return j;
}

void to_json(nlohmann::json& j, const FormulaCalculateResultResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FormulaCalculateResultResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(j["Worksheet"].get<std::string>());
    if (j.contains("Formula") && !j["Formula"].is_null()) v.SetFormula(j["Formula"].get<std::string>());
    if (j.contains("Result")) v.SetResult(j["Result"]);
}

} // namespace Aspose::Cells::Cloud
