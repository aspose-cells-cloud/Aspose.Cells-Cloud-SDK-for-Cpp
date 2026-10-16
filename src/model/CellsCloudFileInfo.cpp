#include "aspose/cells/cloud/model/CellsCloudFileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsCloudFileInfo::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (_size.has_value()) j["Size"] = _size.value();
    if (!_folder.empty()) j["Folder"] = _folder;
    if (!_storage.empty()) j["Storage"] = _storage;
    return j;
}

void to_json(nlohmann::json& j, const CellsCloudFileInfo& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsCloudFileInfo& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Size") && !j["Size"].is_null()) v.SetSize(j["Size"].get<int64_t>());
    if (j.contains("Folder") && !j["Folder"].is_null()) v.SetFolder(j["Folder"].get<std::string>());
    if (j.contains("Storage") && !j["Storage"].is_null()) v.SetStorage(j["Storage"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
