#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class CellsDrawing;

/// CellsDrawingResponse Represents the CellsDrawing Response.
class CellsDrawingResponse : public CellsCloudResponse {
public:
    virtual ~CellsDrawingResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a public property named Shape of type CellsDrawing.
    std::shared_ptr<CellsDrawing> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<CellsDrawing> value) { _shape = std::move(value); }

private:
    std::shared_ptr<CellsDrawing> _shape;
};

void to_json(nlohmann::json& j, const CellsDrawingResponse& v);
void from_json(const nlohmann::json& j, CellsDrawingResponse& v);

} // namespace Aspose::Cells::Cloud
