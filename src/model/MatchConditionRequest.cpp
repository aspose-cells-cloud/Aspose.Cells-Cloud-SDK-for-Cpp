#include "aspose/cells/cloud/model/MatchConditionRequest.h"

namespace Aspose::Cells::Cloud {

nlohmann::json MatchConditionRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_regexPattern.empty()) j["RegexPattern"] = _regexPattern;
    if (!_fullMatchConditions.empty()) j["FullMatchConditions"] = _fullMatchConditions;
    return j;
}

void to_json(nlohmann::json& j, const MatchConditionRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, MatchConditionRequest& v) {
    if (j.contains("RegexPattern") && !j["RegexPattern"].is_null()) v.SetRegexPattern(j["RegexPattern"].get<std::string>());
    if (j.contains("FullMatchConditions") && !j["FullMatchConditions"].is_null()) v.SetFullMatchConditions(j["FullMatchConditions"].get<std::vector<std::string>>());
}

} // namespace Aspose::Cells::Cloud
