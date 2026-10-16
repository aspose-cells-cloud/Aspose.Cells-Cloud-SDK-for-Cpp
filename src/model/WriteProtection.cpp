#include "aspose/cells/cloud/model/WriteProtection.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WriteProtection::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_author.empty()) j["Author"] = _author;
    if (_recommendReadOnly.has_value()) j["RecommendReadOnly"] = _recommendReadOnly.value();
    if (_isWriteProtected.has_value()) j["IsWriteProtected"] = _isWriteProtected.value();
    if (!_password.empty()) j["Password"] = _password;
    return j;
}

void to_json(nlohmann::json& j, const WriteProtection& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WriteProtection& v) {
    if (j.contains("Author") && !j["Author"].is_null()) v.SetAuthor(j["Author"].get<std::string>());
    if (j.contains("RecommendReadOnly") && !j["RecommendReadOnly"].is_null()) v.SetRecommendReadOnly(j["RecommendReadOnly"].get<bool>());
    if (j.contains("IsWriteProtected") && !j["IsWriteProtected"].is_null()) v.SetIsWriteProtected(j["IsWriteProtected"].get<bool>());
    if (j.contains("Password") && !j["Password"].is_null()) v.SetPassword(j["Password"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
