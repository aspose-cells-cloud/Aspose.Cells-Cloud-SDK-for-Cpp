#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class OperateObjectPosition;

/// OperateObject Represents operate object.
class OperateObject {
public:
    virtual ~OperateObject() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents operate object type.
    const std::string& GetOperateObjectType() const { return _operateObjectType; }
    void SetOperateObjectType(const std::string& value) { _operateObjectType = value; }

    /// Represents position of operate object.
    std::shared_ptr<OperateObjectPosition> GetPosition() const { return _position; }
    void SetPosition(std::shared_ptr<OperateObjectPosition> value) { _position = std::move(value); }

private:
    std::string _operateObjectType;
    std::shared_ptr<OperateObjectPosition> _position;
};

void to_json(nlohmann::json& j, const OperateObject& v);
void from_json(const nlohmann::json& j, OperateObject& v);

} // namespace Aspose::Cells::Cloud
