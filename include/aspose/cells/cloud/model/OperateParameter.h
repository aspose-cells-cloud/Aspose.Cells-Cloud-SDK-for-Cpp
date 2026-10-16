#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// OperateParameter Represents operate parameter.
class OperateParameter {
public:
    virtual ~OperateParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents task operate type.
    const std::string& GetOperateType() const { return _operateType; }
    void SetOperateType(const std::string& value) { _operateType = value; }

private:
    std::string _operateType;
};

void to_json(nlohmann::json& j, const OperateParameter& v);
void from_json(const nlohmann::json& j, OperateParameter& v);

} // namespace Aspose::Cells::Cloud
