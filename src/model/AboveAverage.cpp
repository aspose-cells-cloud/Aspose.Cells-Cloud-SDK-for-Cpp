#include "aspose/cells/cloud/model/AboveAverage.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AboveAverage::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_isAboveAverage.has_value()) j["IsAboveAverage"] = _isAboveAverage.value();
    if (_isEqualAverage.has_value()) j["IsEqualAverage"] = _isEqualAverage.value();
    if (_stdDev.has_value()) j["StdDev"] = _stdDev.value();
    return j;
}

void to_json(nlohmann::json& j, const AboveAverage& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AboveAverage& v) {
    if (j.contains("IsAboveAverage") && !j["IsAboveAverage"].is_null()) v.SetIsAboveAverage(j["IsAboveAverage"].get<bool>());
    if (j.contains("IsEqualAverage") && !j["IsEqualAverage"].is_null()) v.SetIsEqualAverage(j["IsEqualAverage"].get<bool>());
    if (j.contains("StdDev") && !j["StdDev"].is_null()) v.SetStdDev(j["StdDev"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
