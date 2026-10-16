#include "aspose/cells/cloud/model/CriteriaMultipleFilter.h"
#include "aspose/cells/cloud/model/MultipleFilter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CriteriaMultipleFilter::ToJson() const {
    nlohmann::json j = MultipleFilter::ToJson();
    if (!_criteria.empty()) j["Criteria"] = _criteria;
    return j;
}

void to_json(nlohmann::json& j, const CriteriaMultipleFilter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CriteriaMultipleFilter& v) {
    from_json(j, static_cast<MultipleFilter&>(v));
    if (j.contains("Criteria") && !j["Criteria"].is_null()) v.SetCriteria(j["Criteria"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
