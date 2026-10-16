#include "aspose/cells/cloud/model/GoogleDriveStorageFile.h"
#include "aspose/cells/cloud/model/StorageFile.h"

namespace Aspose::Cells::Cloud {

nlohmann::json GoogleDriveStorageFile::ToJson() const {
    nlohmann::json j = StorageFile::ToJson();
    if (!_mimeType.empty()) j["MimeType"] = _mimeType;
    return j;
}

void to_json(nlohmann::json& j, const GoogleDriveStorageFile& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, GoogleDriveStorageFile& v) {
    from_json(j, static_cast<StorageFile&>(v));
    if (j.contains("MimeType") && !j["MimeType"].is_null()) v.SetMimeType(j["MimeType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
