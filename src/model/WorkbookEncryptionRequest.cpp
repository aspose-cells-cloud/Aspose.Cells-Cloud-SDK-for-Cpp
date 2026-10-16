#include "aspose/cells/cloud/model/WorkbookEncryptionRequest.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorkbookEncryptionRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_encryptionType.empty()) j["EncryptionType"] = _encryptionType;
    if (_keyLength.has_value()) j["KeyLength"] = _keyLength.value();
    if (!_password.empty()) j["Password"] = _password;
    return j;
}

void to_json(nlohmann::json& j, const WorkbookEncryptionRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorkbookEncryptionRequest& v) {
    if (j.contains("EncryptionType") && !j["EncryptionType"].is_null()) v.SetEncryptionType(j["EncryptionType"].get<std::string>());
    if (j.contains("KeyLength") && !j["KeyLength"].is_null()) v.SetKeyLength(j["KeyLength"].get<int32_t>());
    if (j.contains("Password") && !j["Password"].is_null()) v.SetPassword(j["Password"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
