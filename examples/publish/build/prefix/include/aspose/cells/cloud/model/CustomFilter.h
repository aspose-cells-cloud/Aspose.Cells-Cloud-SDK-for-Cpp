#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// CustomFilter Represents the custom filter.
class CustomFilter {
public:
    virtual ~CustomFilter() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the criteria.
    const nlohmann::json& GetCriteria() const { return _criteria; }
    void SetCriteria(nlohmann::json value) { _criteria = std::move(value); }

    /// Gets and sets the filter operator type.
    const std::string& GetFilterOperatorType() const { return _filterOperatorType; }
    void SetFilterOperatorType(const std::string& value) { _filterOperatorType = value; }

private:
    nlohmann::json _criteria;
    std::string _filterOperatorType;
};

void to_json(nlohmann::json& j, const CustomFilter& v);
void from_json(const nlohmann::json& j, CustomFilter& v);

} // namespace Aspose::Cells::Cloud
