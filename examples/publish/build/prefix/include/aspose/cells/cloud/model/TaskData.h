#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/TaskDescription.h"

namespace Aspose::Cells::Cloud {

/// TaskData Represents task data.
class TaskData {
public:
    virtual ~TaskData() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents task description list.
    const std::vector<TaskDescription>& GetTasks() const { return _tasks; }
    void SetTasks(std::vector<TaskDescription> value) { _tasks = std::move(value); }

private:
    std::vector<TaskDescription> _tasks;
};

void to_json(nlohmann::json& j, const TaskData& v);
void from_json(const nlohmann::json& j, TaskData& v);

} // namespace Aspose::Cells::Cloud
