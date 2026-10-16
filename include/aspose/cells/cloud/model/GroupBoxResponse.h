#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class GroupBox;

/// GroupBoxResponse Represents the GroupBox Response.
class GroupBoxResponse : public CellsCloudResponse {
public:
    virtual ~GroupBoxResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property named "Shape" of type GroupBox that can be accessed and modified.
    std::shared_ptr<GroupBox> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<GroupBox> value) { _shape = std::move(value); }

private:
    std::shared_ptr<GroupBox> _shape;
};

void to_json(nlohmann::json& j, const GroupBoxResponse& v);
void from_json(const nlohmann::json& j, GroupBoxResponse& v);

} // namespace Aspose::Cells::Cloud
