#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class TaskParameter;

/// TaskDescription Represents task description.
class TaskDescription {
public:
    virtual ~TaskDescription() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents task type.
    const std::string& GetTaskType() const { return _taskType; }
    void SetTaskType(const std::string& value) { _taskType = value; }

    /// Represents task parameter.
    std::shared_ptr<TaskParameter> GetTaskParameter() const { return _taskParameter; }
    void SetTaskParameter(std::shared_ptr<TaskParameter> value) { _taskParameter = std::move(value); }

private:
    std::string _taskType;
    std::shared_ptr<TaskParameter> _taskParameter;
};

void to_json(nlohmann::json& j, const TaskDescription& v);
void from_json(const nlohmann::json& j, TaskDescription& v);

} // namespace Aspose::Cells::Cloud
