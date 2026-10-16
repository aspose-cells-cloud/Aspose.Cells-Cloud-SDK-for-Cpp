#include "aspose/cells/cloud/model/FileVersion.h"
#include "aspose/cells/cloud/model/StorageFile.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FileVersion::ToJson() const {
    nlohmann::json j = StorageFile::ToJson();
    if (!_versionId.empty()) j["VersionId"] = _versionId;
    if (_isLatest.has_value()) j["IsLatest"] = _isLatest.value();
    return j;
}

void to_json(nlohmann::json& j, const FileVersion& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FileVersion& v) {
    from_json(j, static_cast<StorageFile&>(v));
    if (j.contains("VersionId") && !j["VersionId"].is_null()) v.SetVersionId(j["VersionId"].get<std::string>());
    if (j.contains("IsLatest") && !j["IsLatest"].is_null()) v.SetIsLatest(j["IsLatest"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
