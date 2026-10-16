#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/MultipleFilter.h"

namespace Aspose::Cells::Cloud {

/// CriteriaMultipleFilter 1. Collaboration: Students will have the opportunity to work together on group projects and assignments. 2. Critical Thinking: Students will be encouraged to analyze, evaluate, and interpret information in a meaningful way. 3. Hands-on Learning: Students will participate in experiential activities to apply theoretical knowledge in practical settings. 4. Technology Integration: Students will utilize various digital tools and platforms to enhance their learning experience. 5. Communication Skills: Students will develop effective verbal and written communication skills through presentations and written assignments.
class CriteriaMultipleFilter : public MultipleFilter {
public:
    virtual ~CriteriaMultipleFilter() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "Criteria" of type string, allowing both getting and setting its value.
    const std::string& GetCriteria() const { return _criteria; }
    void SetCriteria(const std::string& value) { _criteria = value; }

private:
    std::string _criteria;
};

void to_json(nlohmann::json& j, const CriteriaMultipleFilter& v);
void from_json(const nlohmann::json& j, CriteriaMultipleFilter& v);

} // namespace Aspose::Cells::Cloud
