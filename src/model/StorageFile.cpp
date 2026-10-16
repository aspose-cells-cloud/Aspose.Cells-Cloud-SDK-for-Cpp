#include "aspose/cells/cloud/model/StorageFile.h"

namespace Aspose::Cells::Cloud {

nlohmann::json StorageFile::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (_isFolder.has_value()) j["IsFolder"] = _isFolder.value();
    if (_modifiedDate.has_value()) j["ModifiedDate"] = _modifiedDate.value();
    if (_size.has_value()) j["Size"] = _size.value();
    if (!_path.empty()) j["Path"] = _path;
    return j;
}

void to_json(nlohmann::json& j, const StorageFile& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, StorageFile& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("IsFolder") && !j["IsFolder"].is_null()) v.SetIsFolder(j["IsFolder"].get<bool>());
    if (j.contains("ModifiedDate") && !j["ModifiedDate"].is_null()) v.SetModifiedDate(j["ModifiedDate"].get<std::string>());
    if (j.contains("Size") && !j["Size"].is_null()) v.SetSize(j["Size"].get<int64_t>());
    if (j.contains("Path") && !j["Path"].is_null()) v.SetPath(j["Path"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
