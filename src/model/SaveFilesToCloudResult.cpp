#include "aspose/cells/cloud/model/SaveFilesToCloudResult.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/TaskRunResult.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SaveFilesToCloudResult::ToJson() const {
    nlohmann::json j = TaskRunResult::ToJson();
    if (!_savedFiles.empty()) j["SavedFiles"] = _savedFiles;
    return j;
}

void to_json(nlohmann::json& j, const SaveFilesToCloudResult& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SaveFilesToCloudResult& v) {
    from_json(j, static_cast<TaskRunResult&>(v));
    if (j.contains("SavedFiles") && !j["SavedFiles"].is_null()) v.SetSavedFiles(j["SavedFiles"].get<std::vector<Link>>());
}

} // namespace Aspose::Cells::Cloud
