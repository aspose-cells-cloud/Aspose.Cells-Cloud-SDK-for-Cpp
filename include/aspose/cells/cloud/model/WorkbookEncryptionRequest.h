#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// WorkbookEncryptionRequest Used by workbook encryption/decryption requests.
class WorkbookEncryptionRequest {
public:
    virtual ~WorkbookEncryptionRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Workbook encription type.
    const std::string& GetEncryptionType() const { return _encryptionType; }
    void SetEncryptionType(const std::string& value) { _encryptionType = value; }

    /// Encription key length.
    const std::optional<int32_t>& GetKeyLength() const { return _keyLength; }
    void SetKeyLength(std::optional<int32_t> value) { _keyLength = std::move(value); }
    void SetKeyLength(int32_t value) { _keyLength = value; }

    /// Encription password.
    const std::string& GetPassword() const { return _password; }
    void SetPassword(const std::string& value) { _password = value; }

private:
    std::string _encryptionType;
    std::optional<int32_t> _keyLength;
    std::string _password;
};

void to_json(nlohmann::json& j, const WorkbookEncryptionRequest& v);
void from_json(const nlohmann::json& j, WorkbookEncryptionRequest& v);

} // namespace Aspose::Cells::Cloud
