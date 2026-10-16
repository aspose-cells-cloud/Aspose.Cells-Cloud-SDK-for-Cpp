#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// BaseOperateOptions  (abstract in the specification)
class BaseOperateOptions {
public:
    virtual ~BaseOperateOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// The property "Name" is a virtual string type with a public access modifier and a default value of an empty string.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

private:
    std::string _name;
};

void to_json(nlohmann::json& j, const BaseOperateOptions& v);
void from_json(const nlohmann::json& j, BaseOperateOptions& v);

} // namespace Aspose::Cells::Cloud
