#include "aspose/cells/cloud/model/AbstractCalculationEngine.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AbstractCalculationEngine::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_isParamLiteralRequired.has_value()) j["IsParamLiteralRequired"] = _isParamLiteralRequired.value();
    if (_isParamArrayModeRequired.has_value()) j["IsParamArrayModeRequired"] = _isParamArrayModeRequired.value();
    if (_processBuiltInFunctions.has_value()) j["ProcessBuiltInFunctions"] = _processBuiltInFunctions.value();
    return j;
}

void to_json(nlohmann::json& j, const AbstractCalculationEngine& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AbstractCalculationEngine& v) {
    if (j.contains("IsParamLiteralRequired") && !j["IsParamLiteralRequired"].is_null()) v.SetIsParamLiteralRequired(j["IsParamLiteralRequired"].get<bool>());
    if (j.contains("IsParamArrayModeRequired") && !j["IsParamArrayModeRequired"].is_null()) v.SetIsParamArrayModeRequired(j["IsParamArrayModeRequired"].get<bool>());
    if (j.contains("ProcessBuiltInFunctions") && !j["ProcessBuiltInFunctions"].is_null()) v.SetProcessBuiltInFunctions(j["ProcessBuiltInFunctions"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
