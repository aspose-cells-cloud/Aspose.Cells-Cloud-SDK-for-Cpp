#include "aspose/cells/cloud/model/AbstractCalculationMonitor.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AbstractCalculationMonitor::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_originalValue.is_null()) j["OriginalValue"] = _originalValue;
    if (_valueChanged.has_value()) j["ValueChanged"] = _valueChanged.value();
    if (!_calculatedValue.is_null()) j["CalculatedValue"] = _calculatedValue;
    return j;
}

void to_json(nlohmann::json& j, const AbstractCalculationMonitor& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AbstractCalculationMonitor& v) {
    if (j.contains("OriginalValue")) v.SetOriginalValue(j["OriginalValue"]);
    if (j.contains("ValueChanged") && !j["ValueChanged"].is_null()) v.SetValueChanged(j["ValueChanged"].get<bool>());
    if (j.contains("CalculatedValue")) v.SetCalculatedValue(j["CalculatedValue"]);
}

} // namespace Aspose::Cells::Cloud
