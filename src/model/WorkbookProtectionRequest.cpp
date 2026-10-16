#include "aspose/cells/cloud/model/WorkbookProtectionRequest.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorkbookProtectionRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_protectionType.empty()) j["ProtectionType"] = _protectionType;
    if (!_password.empty()) j["Password"] = _password;
    return j;
}

void to_json(nlohmann::json& j, const WorkbookProtectionRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorkbookProtectionRequest& v) {
    if (j.contains("ProtectionType") && !j["ProtectionType"].is_null()) v.SetProtectionType(j["ProtectionType"].get<std::string>());
    if (j.contains("Password") && !j["Password"].is_null()) v.SetPassword(j["Password"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
