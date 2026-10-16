#include "aspose/cells/cloud/model/CalculateFormulaResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CalculateFormulaResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (!_result.empty()) j["Result"] = _result;
    return j;
}

void to_json(nlohmann::json& j, const CalculateFormulaResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CalculateFormulaResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Result") && !j["Result"].is_null()) v.SetResult(j["Result"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
