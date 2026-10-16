#include "aspose/cells/cloud/model/CalculationOptions.h"
#include "aspose/cells/cloud/model/AbstractCalculationEngine.h"
#include "aspose/cells/cloud/model/AbstractCalculationMonitor.h"
#include "aspose/cells/cloud/model/Workbook.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CalculationOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_calcStackSize.has_value()) j["CalcStackSize"] = _calcStackSize.value();
    if (_ignoreError.has_value()) j["IgnoreError"] = _ignoreError.value();
    if (!_precisionStrategy.empty()) j["PrecisionStrategy"] = _precisionStrategy;
    if (_recursive.has_value()) j["Recursive"] = _recursive.value();
    if (_customEngine) j["CustomEngine"] = *_customEngine;
    if (_calculationMonitor) j["CalculationMonitor"] = *_calculationMonitor;
    if (!_linkedDataSources.empty()) j["LinkedDataSources"] = _linkedDataSources;
    return j;
}

void to_json(nlohmann::json& j, const CalculationOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CalculationOptions& v) {
    if (j.contains("CalcStackSize") && !j["CalcStackSize"].is_null()) v.SetCalcStackSize(j["CalcStackSize"].get<int32_t>());
    if (j.contains("IgnoreError") && !j["IgnoreError"].is_null()) v.SetIgnoreError(j["IgnoreError"].get<bool>());
    if (j.contains("PrecisionStrategy") && !j["PrecisionStrategy"].is_null()) v.SetPrecisionStrategy(j["PrecisionStrategy"].get<std::string>());
    if (j.contains("Recursive") && !j["Recursive"].is_null()) v.SetRecursive(j["Recursive"].get<bool>());
    if (j.contains("CustomEngine") && !j["CustomEngine"].is_null()) v.SetCustomEngine(std::make_shared<AbstractCalculationEngine>(j["CustomEngine"].get<AbstractCalculationEngine>()));
    if (j.contains("CalculationMonitor") && !j["CalculationMonitor"].is_null()) v.SetCalculationMonitor(std::make_shared<AbstractCalculationMonitor>(j["CalculationMonitor"].get<AbstractCalculationMonitor>()));
    if (j.contains("LinkedDataSources") && !j["LinkedDataSources"].is_null()) v.SetLinkedDataSources(j["LinkedDataSources"].get<std::vector<Workbook>>());
}

} // namespace Aspose::Cells::Cloud
