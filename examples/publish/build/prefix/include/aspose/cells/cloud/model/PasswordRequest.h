#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// PasswordRequest Used for password data transfer.
class PasswordRequest {
public:
    virtual ~PasswordRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Password.
    const std::string& GetPassword() const { return _password; }
    void SetPassword(const std::string& value) { _password = value; }

private:
    std::string _password;
};

void to_json(nlohmann::json& j, const PasswordRequest& v);
void from_json(const nlohmann::json& j, PasswordRequest& v);

} // namespace Aspose::Cells::Cloud
