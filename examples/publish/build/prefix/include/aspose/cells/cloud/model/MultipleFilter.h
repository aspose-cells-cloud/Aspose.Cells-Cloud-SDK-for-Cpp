#pragma once

#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

/// MultipleFilter Class Summary: The features include real-time collaboration, file sharing, scheduling, task tracking, and discussion forums to enhance communication and productivity.  (abstract in the specification)
class MultipleFilter {
public:
    virtual ~MultipleFilter() = default;
    virtual nlohmann::json ToJson() const;

private:
};

void to_json(nlohmann::json& j, const MultipleFilter& v);
void from_json(const nlohmann::json& j, MultipleFilter& v);

} // namespace Aspose::Cells::Cloud
