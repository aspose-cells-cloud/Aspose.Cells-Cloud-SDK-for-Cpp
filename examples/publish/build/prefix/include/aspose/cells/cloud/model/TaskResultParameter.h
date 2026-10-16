#pragma once

#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

/// TaskResultParameter Represents task result parameter.
class TaskResultParameter : public TaskParameter {
public:
    virtual ~TaskResultParameter() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const TaskResultParameter& v);
void from_json(const nlohmann::json& j, TaskResultParameter& v);

} // namespace Aspose::Cells::Cloud
