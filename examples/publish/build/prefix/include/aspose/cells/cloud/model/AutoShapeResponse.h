#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class AutoShape;

/// AutoShapeResponse Represents the AutoShape Response.
class AutoShapeResponse : public CellsCloudResponse {
public:
    virtual ~AutoShapeResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property named "AutoShape" of type "AutoShape" with both getter and setter methods.
    std::shared_ptr<AutoShape> GetAutoShape() const { return _autoShape; }
    void SetAutoShape(std::shared_ptr<AutoShape> value) { _autoShape = std::move(value); }

private:
    std::shared_ptr<AutoShape> _autoShape;
};

void to_json(nlohmann::json& j, const AutoShapeResponse& v);
void from_json(const nlohmann::json& j, AutoShapeResponse& v);

} // namespace Aspose::Cells::Cloud
