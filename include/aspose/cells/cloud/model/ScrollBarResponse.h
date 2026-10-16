#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ScrollBar;

/// ScrollBarResponse Represents the ScrollBar Response.
class ScrollBarResponse : public CellsCloudResponse {
public:
    virtual ~ScrollBarResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property named `Shape` of type `ScrollBar` that can be both read and written.
    std::shared_ptr<ScrollBar> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<ScrollBar> value) { _shape = std::move(value); }

private:
    std::shared_ptr<ScrollBar> _shape;
};

void to_json(nlohmann::json& j, const ScrollBarResponse& v);
void from_json(const nlohmann::json& j, ScrollBarResponse& v);

} // namespace Aspose::Cells::Cloud
