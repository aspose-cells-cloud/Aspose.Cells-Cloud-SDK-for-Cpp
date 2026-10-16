#include "aspose/cells/cloud/model/MultipleFilters.h"
#include "aspose/cells/cloud/model/MultipleFilter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json MultipleFilters::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_matchBlank.has_value()) j["MatchBlank"] = _matchBlank.value();
    if (!_multipleFilterList.empty()) j["MultipleFilterList"] = _multipleFilterList;
    return j;
}

void to_json(nlohmann::json& j, const MultipleFilters& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, MultipleFilters& v) {
    if (j.contains("MatchBlank") && !j["MatchBlank"].is_null()) v.SetMatchBlank(j["MatchBlank"].get<bool>());
    if (j.contains("MultipleFilterList") && !j["MultipleFilterList"].is_null()) v.SetMultipleFilterList(j["MultipleFilterList"].get<std::vector<MultipleFilter>>());
}

} // namespace Aspose::Cells::Cloud
