#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// DynamicFilter Represents the dynamic filter.
class DynamicFilter {
public:
    virtual ~DynamicFilter() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the dynamic filter type.
    const std::string& GetDynamicFilterType() const { return _dynamicFilterType; }
    void SetDynamicFilterType(const std::string& value) { _dynamicFilterType = value; }

    /// Gets and sets the dynamic filter max value.
    const nlohmann::json& GetMaxValue() const { return _maxValue; }
    void SetMaxValue(nlohmann::json value) { _maxValue = std::move(value); }

    /// Gets and sets the dynamic filter value.
    const nlohmann::json& GetValue() const { return _value; }
    void SetValue(nlohmann::json value) { _value = std::move(value); }

private:
    std::string _dynamicFilterType;
    nlohmann::json _maxValue;
    nlohmann::json _value;
};

void to_json(nlohmann::json& j, const DynamicFilter& v);
void from_json(const nlohmann::json& j, DynamicFilter& v);

} // namespace Aspose::Cells::Cloud
