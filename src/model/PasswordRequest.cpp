#include "aspose/cells/cloud/model/PasswordRequest.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PasswordRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_password.empty()) j["Password"] = _password;
    return j;
}

void to_json(nlohmann::json& j, const PasswordRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PasswordRequest& v) {
    if (j.contains("Password") && !j["Password"].is_null()) v.SetPassword(j["Password"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
