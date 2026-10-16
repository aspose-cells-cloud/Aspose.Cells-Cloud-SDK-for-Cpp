#include "aspose/cells/cloud/model/TaskData.h"
#include "aspose/cells/cloud/model/TaskDescription.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TaskData::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_tasks.empty()) j["Tasks"] = _tasks;
    return j;
}

void to_json(nlohmann::json& j, const TaskData& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TaskData& v) {
    if (j.contains("Tasks") && !j["Tasks"].is_null()) v.SetTasks(j["Tasks"].get<std::vector<TaskDescription>>());
}

} // namespace Aspose::Cells::Cloud
