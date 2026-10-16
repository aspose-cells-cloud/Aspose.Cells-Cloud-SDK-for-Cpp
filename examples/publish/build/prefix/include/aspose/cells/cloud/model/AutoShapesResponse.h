#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class AutoShapes;

/// AutoShapesResponse Represents the AutoShapes Response.
class AutoShapesResponse : public CellsCloudResponse {
public:
    virtual ~AutoShapesResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property named "AutoShapes" decorated with the XmlElement attribute "shapes".
    std::shared_ptr<AutoShapes> GetAutoShapes() const { return _autoShapes; }
    void SetAutoShapes(std::shared_ptr<AutoShapes> value) { _autoShapes = std::move(value); }

private:
    std::shared_ptr<AutoShapes> _autoShapes;
};

void to_json(nlohmann::json& j, const AutoShapesResponse& v);
void from_json(const nlohmann::json& j, AutoShapesResponse& v);

} // namespace Aspose::Cells::Cloud
