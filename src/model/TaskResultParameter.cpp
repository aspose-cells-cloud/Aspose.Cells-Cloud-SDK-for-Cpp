#include "aspose/cells/cloud/model/TaskResultParameter.h"
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TaskResultParameter::ToJson() const {
    nlohmann::json j = TaskParameter::ToJson();
    return j;
}

void to_json(nlohmann::json& j, const TaskResultParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TaskResultParameter& v) {
    from_json(j, static_cast<TaskParameter&>(v));
}

} // namespace Aspose::Cells::Cloud
