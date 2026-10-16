#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class LineShape;

/// LineShapeResponse Represents the LineShape Response.
class LineShapeResponse : public CellsCloudResponse {
public:
    virtual ~LineShapeResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property called Shape of type LineShape that can be both accessed and modified.
    std::shared_ptr<LineShape> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<LineShape> value) { _shape = std::move(value); }

private:
    std::shared_ptr<LineShape> _shape;
};

void to_json(nlohmann::json& j, const LineShapeResponse& v);
void from_json(const nlohmann::json& j, LineShapeResponse& v);

} // namespace Aspose::Cells::Cloud
