#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// ConvertParameter Indicates convert parameter
class ConvertParameter {
public:
    virtual ~ConvertParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// A property "Name" of type string with a getter and setter is declared in the class.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    const std::string& GetValue() const { return _value; }
    void SetValue(const std::string& value) { _value = value; }

private:
    std::string _name;
    std::string _value;
};

void to_json(nlohmann::json& j, const ConvertParameter& v);
void from_json(const nlohmann::json& j, ConvertParameter& v);

} // namespace Aspose::Cells::Cloud
