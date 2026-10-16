#include "aspose/cells/cloud/model/TaskDescription.h"
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TaskDescription::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_taskType.empty()) j["TaskType"] = _taskType;
    if (_taskParameter) j["TaskParameter"] = *_taskParameter;
    return j;
}

void to_json(nlohmann::json& j, const TaskDescription& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TaskDescription& v) {
    if (j.contains("TaskType") && !j["TaskType"].is_null()) v.SetTaskType(j["TaskType"].get<std::string>());
    if (j.contains("TaskParameter") && !j["TaskParameter"].is_null()) v.SetTaskParameter(std::make_shared<TaskParameter>(j["TaskParameter"].get<TaskParameter>()));
}

} // namespace Aspose::Cells::Cloud
