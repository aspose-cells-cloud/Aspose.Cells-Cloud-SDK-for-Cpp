#include "aspose/cells/cloud/model/FileSource.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FileSource::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_fileSourceType.empty()) j["FileSourceType"] = _fileSourceType;
    if (!_filePath.empty()) j["FilePath"] = _filePath;
    return j;
}

void to_json(nlohmann::json& j, const FileSource& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FileSource& v) {
    if (j.contains("FileSourceType") && !j["FileSourceType"].is_null()) v.SetFileSourceType(j["FileSourceType"].get<std::string>());
    if (j.contains("FilePath") && !j["FilePath"].is_null()) v.SetFilePath(j["FilePath"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
