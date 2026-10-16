#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include <vector>

namespace Aspose::Cells::Cloud {

/// MatchConditionRequest Indicates the match condition that needs to be processed for the file name.
class MatchConditionRequest {
public:
    virtual ~MatchConditionRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Regex Pattern.
    const std::string& GetRegexPattern() const { return _regexPattern; }
    void SetRegexPattern(const std::string& value) { _regexPattern = value; }

    /// Name list.
    const std::vector<std::string>& GetFullMatchConditions() const { return _fullMatchConditions; }
    void SetFullMatchConditions(std::vector<std::string> value) { _fullMatchConditions = std::move(value); }

private:
    std::string _regexPattern;
    std::vector<std::string> _fullMatchConditions;
};

void to_json(nlohmann::json& j, const MatchConditionRequest& v);
void from_json(const nlohmann::json& j, MatchConditionRequest& v);

} // namespace Aspose::Cells::Cloud
