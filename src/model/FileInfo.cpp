#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FileInfo::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_filename.empty()) j["Filename"] = _filename;
    if (_fileSize.has_value()) j["FileSize"] = _fileSize.value();
    if (!_fileContent.empty()) j["FileContent"] = _fileContent;
    return j;
}

void to_json(nlohmann::json& j, const FileInfo& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FileInfo& v) {
    if (j.contains("Filename") && !j["Filename"].is_null()) v.SetFilename(j["Filename"].get<std::string>());
    if (j.contains("FileSize") && !j["FileSize"].is_null()) v.SetFileSize(j["FileSize"].get<int64_t>());
    if (j.contains("FileContent") && !j["FileContent"].is_null()) v.SetFileContent(j["FileContent"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
