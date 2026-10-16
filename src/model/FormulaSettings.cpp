#include "aspose/cells/cloud/model/FormulaSettings.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FormulaSettings::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_calculateOnOpen.has_value()) j["CalculateOnOpen"] = _calculateOnOpen.value();
    if (_calculateOnSave.has_value()) j["CalculateOnSave"] = _calculateOnSave.value();
    if (_forceFullCalculation.has_value()) j["ForceFullCalculation"] = _forceFullCalculation.value();
    if (!_calculationMode.empty()) j["CalculationMode"] = _calculationMode;
    if (!_calculationId.empty()) j["CalculationId"] = _calculationId;
    if (_enableIterativeCalculation.has_value()) j["EnableIterativeCalculation"] = _enableIterativeCalculation.value();
    if (_maxIteration.has_value()) j["MaxIteration"] = _maxIteration.value();
    if (_maxChange.has_value()) j["MaxChange"] = _maxChange.value();
    if (_precisionAsDisplayed.has_value()) j["PrecisionAsDisplayed"] = _precisionAsDisplayed.value();
    if (_enableCalculationChain.has_value()) j["EnableCalculationChain"] = _enableCalculationChain.value();
    if (_preservePaddingSpaces.has_value()) j["PreservePaddingSpaces"] = _preservePaddingSpaces.value();
    return j;
}

void to_json(nlohmann::json& j, const FormulaSettings& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FormulaSettings& v) {
    if (j.contains("CalculateOnOpen") && !j["CalculateOnOpen"].is_null()) v.SetCalculateOnOpen(j["CalculateOnOpen"].get<bool>());
    if (j.contains("CalculateOnSave") && !j["CalculateOnSave"].is_null()) v.SetCalculateOnSave(j["CalculateOnSave"].get<bool>());
    if (j.contains("ForceFullCalculation") && !j["ForceFullCalculation"].is_null()) v.SetForceFullCalculation(j["ForceFullCalculation"].get<bool>());
    if (j.contains("CalculationMode") && !j["CalculationMode"].is_null()) v.SetCalculationMode(j["CalculationMode"].get<std::string>());
    if (j.contains("CalculationId") && !j["CalculationId"].is_null()) v.SetCalculationId(j["CalculationId"].get<std::string>());
    if (j.contains("EnableIterativeCalculation") && !j["EnableIterativeCalculation"].is_null()) v.SetEnableIterativeCalculation(j["EnableIterativeCalculation"].get<bool>());
    if (j.contains("MaxIteration") && !j["MaxIteration"].is_null()) v.SetMaxIteration(j["MaxIteration"].get<int32_t>());
    if (j.contains("MaxChange") && !j["MaxChange"].is_null()) v.SetMaxChange(j["MaxChange"].get<double>());
    if (j.contains("PrecisionAsDisplayed") && !j["PrecisionAsDisplayed"].is_null()) v.SetPrecisionAsDisplayed(j["PrecisionAsDisplayed"].get<bool>());
    if (j.contains("EnableCalculationChain") && !j["EnableCalculationChain"].is_null()) v.SetEnableCalculationChain(j["EnableCalculationChain"].get<bool>());
    if (j.contains("PreservePaddingSpaces") && !j["PreservePaddingSpaces"].is_null()) v.SetPreservePaddingSpaces(j["PreservePaddingSpaces"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
