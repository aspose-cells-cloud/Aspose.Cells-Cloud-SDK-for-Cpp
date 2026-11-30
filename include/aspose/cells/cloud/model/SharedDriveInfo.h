#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// SharedDriveInfo
class SharedDriveInfo {
public:
    virtual ~SharedDriveInfo() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetId() const { return _id; }
    void SetId(const std::string& value) { _id = value; }

    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

private:
    std::string _id;
    std::string _name;
};

void to_json(nlohmann::json& j, const SharedDriveInfo& v);
void from_json(const nlohmann::json& j, SharedDriveInfo& v);

} // namespace Aspose::Cells::Cloud
