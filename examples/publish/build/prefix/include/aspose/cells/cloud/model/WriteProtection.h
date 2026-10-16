#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// WriteProtection Specifies write protection settings for a workbook.
class WriteProtection {
public:
    virtual ~WriteProtection() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the author.
    const std::string& GetAuthor() const { return _author; }
    void SetAuthor(const std::string& value) { _author = value; }

    /// Indicates if the Read Only Recommended option is selected.
    const std::optional<bool>& GetRecommendReadOnly() const { return _recommendReadOnly; }
    void SetRecommendReadOnly(std::optional<bool> value) { _recommendReadOnly = std::move(value); }
    void SetRecommendReadOnly(bool value) { _recommendReadOnly = value; }

    /// Indicates whether this workbook is write protected.
    const std::optional<bool>& GetIsWriteProtected() const { return _isWriteProtected; }
    void SetIsWriteProtected(std::optional<bool> value) { _isWriteProtected = std::move(value); }
    void SetIsWriteProtected(bool value) { _isWriteProtected = value; }

    /// Sets the protected password to modify the file.
    const std::string& GetPassword() const { return _password; }
    void SetPassword(const std::string& value) { _password = value; }

private:
    std::string _author;
    std::optional<bool> _recommendReadOnly;
    std::optional<bool> _isWriteProtected;
    std::string _password;
};

void to_json(nlohmann::json& j, const WriteProtection& v);
void from_json(const nlohmann::json& j, WriteProtection& v);

} // namespace Aspose::Cells::Cloud
