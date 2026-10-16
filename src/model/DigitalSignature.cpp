#include "aspose/cells/cloud/model/DigitalSignature.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DigitalSignature::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_comments.empty()) j["Comments"] = _comments;
    if (!_signTime.empty()) j["SignTime"] = _signTime;
    if (!_id.empty()) j["Id"] = _id;
    if (!_password.empty()) j["Password"] = _password;
    if (!_image.empty()) j["Image"] = _image;
    if (!_providerId.empty()) j["ProviderId"] = _providerId;
    if (_isValid.has_value()) j["IsValid"] = _isValid.value();
    if (!_xAdESType.empty()) j["XAdESType"] = _xAdESType;
    return j;
}

void to_json(nlohmann::json& j, const DigitalSignature& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DigitalSignature& v) {
    if (j.contains("Comments") && !j["Comments"].is_null()) v.SetComments(j["Comments"].get<std::string>());
    if (j.contains("SignTime") && !j["SignTime"].is_null()) v.SetSignTime(j["SignTime"].get<std::string>());
    if (j.contains("Id") && !j["Id"].is_null()) v.SetId(j["Id"].get<std::string>());
    if (j.contains("Password") && !j["Password"].is_null()) v.SetPassword(j["Password"].get<std::string>());
    if (j.contains("Image") && !j["Image"].is_null()) v.SetImage(j["Image"].get<std::vector<uint8_t>>());
    if (j.contains("ProviderId") && !j["ProviderId"].is_null()) v.SetProviderId(j["ProviderId"].get<std::string>());
    if (j.contains("IsValid") && !j["IsValid"].is_null()) v.SetIsValid(j["IsValid"].get<bool>());
    if (j.contains("XAdESType") && !j["XAdESType"].is_null()) v.SetXAdESType(j["XAdESType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
