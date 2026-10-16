#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TaskParameter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    return j;
}

void to_json(nlohmann::json& j, const TaskParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TaskParameter& v) {
}

} // namespace Aspose::Cells::Cloud
