#include "aspose/cells/cloud/model/FormulaFormatCondition.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FormulaFormatCondition::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_formula1.empty()) j["Formula1"] = _formula1;
    if (!_formula2.empty()) j["Formula2"] = _formula2;
    if (!_operator.empty()) j["Operator"] = _operator;
    return j;
}

void to_json(nlohmann::json& j, const FormulaFormatCondition& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FormulaFormatCondition& v) {
    if (j.contains("Formula1") && !j["Formula1"].is_null()) v.SetFormula1(j["Formula1"].get<std::string>());
    if (j.contains("Formula2") && !j["Formula2"].is_null()) v.SetFormula2(j["Formula2"].get<std::string>());
    if (j.contains("Operator") && !j["Operator"].is_null()) v.SetOperator(j["Operator"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
