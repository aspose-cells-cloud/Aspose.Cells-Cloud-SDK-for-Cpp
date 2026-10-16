#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Shapes;

/// ShapesResponse Represents the Shapes Response.
class ShapesResponse : public CellsCloudResponse {
public:
    virtual ~ShapesResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property called "Shapes" with XML serialization attribute "XmlElement" for specifying the element name in the XML representation.
    std::shared_ptr<Shapes> GetShapes() const { return _shapes; }
    void SetShapes(std::shared_ptr<Shapes> value) { _shapes = std::move(value); }

private:
    std::shared_ptr<Shapes> _shapes;
};

void to_json(nlohmann::json& j, const ShapesResponse& v);
void from_json(const nlohmann::json& j, ShapesResponse& v);

} // namespace Aspose::Cells::Cloud
