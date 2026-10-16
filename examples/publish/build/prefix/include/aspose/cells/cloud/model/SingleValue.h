#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// SingleValue Represents single value.
class SingleValue {
public:
    virtual ~SingleValue() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents value.
    const std::string& GetValue() const { return _value; }
    void SetValue(const std::string& value) { _value = value; }

    /// Represents value type.
    const nlohmann::json& GetValueType() const { return _valueType; }
    void SetValueType(nlohmann::json value) { _valueType = std::move(value); }

private:
    std::string _value;
    nlohmann::json _valueType;
};

void to_json(nlohmann::json& j, const SingleValue& v);
void from_json(const nlohmann::json& j, SingleValue& v);

} // namespace Aspose::Cells::Cloud
