#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// WorkbookProtectionRequest Used by workbook protection requests.
class WorkbookProtectionRequest {
public:
    virtual ~WorkbookProtectionRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Protection type. Can be ALL, CONTENTS, NONE, OBJECTS, SCENARIOS, STRUCTURE, WINDOWS
    const std::string& GetProtectionType() const { return _protectionType; }
    void SetProtectionType(const std::string& value) { _protectionType = value; }

    /// Encription password.
    const std::string& GetPassword() const { return _password; }
    void SetPassword(const std::string& value) { _password = value; }

private:
    std::string _protectionType;
    std::string _password;
};

void to_json(nlohmann::json& j, const WorkbookProtectionRequest& v);
void from_json(const nlohmann::json& j, WorkbookProtectionRequest& v);

} // namespace Aspose::Cells::Cloud
