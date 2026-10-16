#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class TaskRunResult;

/// TaskRunResultResponse Represents the TaskRunResult Response.
class TaskRunResultResponse : public CellsCloudResponse {
public:
    virtual ~TaskRunResultResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named "TaskRunResult" of type "TaskRunResult" that can be both accessed and modified.
    std::shared_ptr<TaskRunResult> GetTaskRunResult() const { return _taskRunResult; }
    void SetTaskRunResult(std::shared_ptr<TaskRunResult> value) { _taskRunResult = std::move(value); }

private:
    std::shared_ptr<TaskRunResult> _taskRunResult;
};

void to_json(nlohmann::json& j, const TaskRunResultResponse& v);
void from_json(const nlohmann::json& j, TaskRunResultResponse& v);

} // namespace Aspose::Cells::Cloud
