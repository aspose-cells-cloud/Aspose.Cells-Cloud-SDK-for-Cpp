#include "aspose/cells/cloud/model/FilesResult.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FilesResult::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_files.empty()) j["Files"] = _files;
    return j;
}

void to_json(nlohmann::json& j, const FilesResult& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FilesResult& v) {
    if (j.contains("Files") && !j["Files"].is_null()) v.SetFiles(j["Files"].get<std::vector<FileInfo>>());
}

} // namespace Aspose::Cells::Cloud
