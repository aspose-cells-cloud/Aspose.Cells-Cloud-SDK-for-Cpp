#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ArcShape;

/// ArcShapeResponse Represents the ArcShape Response.
class ArcShapeResponse : public CellsCloudResponse {
public:
    virtual ~ArcShapeResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property Shape of type ArcShape that can be accessed and modified.
    std::shared_ptr<ArcShape> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<ArcShape> value) { _shape = std::move(value); }

private:
    std::shared_ptr<ArcShape> _shape;
};

void to_json(nlohmann::json& j, const ArcShapeResponse& v);
void from_json(const nlohmann::json& j, ArcShapeResponse& v);

} // namespace Aspose::Cells::Cloud
