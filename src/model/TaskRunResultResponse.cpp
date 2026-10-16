#include "aspose/cells/cloud/model/TaskRunResultResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/TaskRunResult.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TaskRunResultResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_taskRunResult) j["TaskRunResult"] = *_taskRunResult;
    return j;
}

void to_json(nlohmann::json& j, const TaskRunResultResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TaskRunResultResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("TaskRunResult") && !j["TaskRunResult"].is_null()) v.SetTaskRunResult(std::make_shared<TaskRunResult>(j["TaskRunResult"].get<TaskRunResult>()));
}

} // namespace Aspose::Cells::Cloud
