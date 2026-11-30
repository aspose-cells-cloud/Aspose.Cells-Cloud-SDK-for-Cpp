#include "aspose/cells/cloud/model/SharedDriveInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SharedDriveInfo::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_id.empty()) j["Id"] = _id;
    if (!_name.empty()) j["Name"] = _name;
    return j;
}

void to_json(nlohmann::json& j, const SharedDriveInfo& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SharedDriveInfo& v) {
    if (j.contains("Id") && !j["Id"].is_null()) v.SetId(j["Id"].get<std::string>());
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
