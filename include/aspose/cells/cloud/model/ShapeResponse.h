#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Shape;

/// ShapeResponse Represents the Shape Response.
class ShapeResponse : public CellsCloudResponse {
public:
    virtual ~ShapeResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property Shape of type ArcShape that can be accessed and modified.
    std::shared_ptr<Shape> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<Shape> value) { _shape = std::move(value); }

private:
    std::shared_ptr<Shape> _shape;
};

void to_json(nlohmann::json& j, const ShapeResponse& v);
void from_json(const nlohmann::json& j, ShapeResponse& v);

} // namespace Aspose::Cells::Cloud
