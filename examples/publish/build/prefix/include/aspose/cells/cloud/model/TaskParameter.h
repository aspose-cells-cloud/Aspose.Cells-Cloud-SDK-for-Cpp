#pragma once

#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

/// TaskParameter Represents task parameter.
class TaskParameter {
public:
    virtual ~TaskParameter() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const TaskParameter& v);
void from_json(const nlohmann::json& j, TaskParameter& v);

} // namespace Aspose::Cells::Cloud
