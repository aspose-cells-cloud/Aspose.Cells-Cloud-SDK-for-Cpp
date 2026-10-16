#include "aspose/cells/cloud/model/PivotTableFieldRequest.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotTableFieldRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_data.empty()) j["Data"] = _data;
    return j;
}

void to_json(nlohmann::json& j, const PivotTableFieldRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotTableFieldRequest& v) {
    if (j.contains("Data") && !j["Data"].is_null()) v.SetData(j["Data"].get<std::vector<int32_t>>());
}

} // namespace Aspose::Cells::Cloud
