#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class RectangleShape;

/// RectangleShapeResponse Represents the RectangleShape Response.
class RectangleShapeResponse : public CellsCloudResponse {
public:
    virtual ~RectangleShapeResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property named "Shape" that is of type RectangleShape and can be both accessed and modified.
    std::shared_ptr<RectangleShape> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<RectangleShape> value) { _shape = std::move(value); }

private:
    std::shared_ptr<RectangleShape> _shape;
};

void to_json(nlohmann::json& j, const RectangleShapeResponse& v);
void from_json(const nlohmann::json& j, RectangleShapeResponse& v);

} // namespace Aspose::Cells::Cloud
