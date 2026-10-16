#include "aspose/cells/cloud/model/CustomFilter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CustomFilter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_criteria.is_null()) j["Criteria"] = _criteria;
    if (!_filterOperatorType.empty()) j["FilterOperatorType"] = _filterOperatorType;
    return j;
}

void to_json(nlohmann::json& j, const CustomFilter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CustomFilter& v) {
    if (j.contains("Criteria")) v.SetCriteria(j["Criteria"]);
    if (j.contains("FilterOperatorType") && !j["FilterOperatorType"].is_null()) v.SetFilterOperatorType(j["FilterOperatorType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
