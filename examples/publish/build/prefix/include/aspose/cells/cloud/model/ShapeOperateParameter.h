#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

class Shape;

/// ShapeOperateParameter Represents shape operate parameter.
class ShapeOperateParameter : public OperateParameter {
public:
    virtual ~ShapeOperateParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents shape object.
    std::shared_ptr<Shape> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<Shape> value) { _shape = std::move(value); }

private:
    std::shared_ptr<Shape> _shape;
};

void to_json(nlohmann::json& j, const ShapeOperateParameter& v);
void from_json(const nlohmann::json& j, ShapeOperateParameter& v);

} // namespace Aspose::Cells::Cloud
