#include "aspose/cells/cloud/model/BatchProtectRequest.h"
#include "aspose/cells/cloud/model/MatchConditionRequest.h"

namespace Aspose::Cells::Cloud {

nlohmann::json BatchProtectRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_sourceFolder.empty()) j["SourceFolder"] = _sourceFolder;
    if (!_sourceStorage.empty()) j["SourceStorage"] = _sourceStorage;
    if (_matchCondition) j["MatchCondition"] = *_matchCondition;
    if (!_protectionType.empty()) j["ProtectionType"] = _protectionType;
    if (!_password.empty()) j["Password"] = _password;
    if (!_outFolder.empty()) j["OutFolder"] = _outFolder;
    if (!_outStorage.empty()) j["OutStorage"] = _outStorage;
    return j;
}

void to_json(nlohmann::json& j, const BatchProtectRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, BatchProtectRequest& v) {
    if (j.contains("SourceFolder") && !j["SourceFolder"].is_null()) v.SetSourceFolder(j["SourceFolder"].get<std::string>());
    if (j.contains("SourceStorage") && !j["SourceStorage"].is_null()) v.SetSourceStorage(j["SourceStorage"].get<std::string>());
    if (j.contains("MatchCondition") && !j["MatchCondition"].is_null()) v.SetMatchCondition(std::make_shared<MatchConditionRequest>(j["MatchCondition"].get<MatchConditionRequest>()));
    if (j.contains("ProtectionType") && !j["ProtectionType"].is_null()) v.SetProtectionType(j["ProtectionType"].get<std::string>());
    if (j.contains("Password") && !j["Password"].is_null()) v.SetPassword(j["Password"].get<std::string>());
    if (j.contains("OutFolder") && !j["OutFolder"].is_null()) v.SetOutFolder(j["OutFolder"].get<std::string>());
    if (j.contains("OutStorage") && !j["OutStorage"].is_null()) v.SetOutStorage(j["OutStorage"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
