#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class CheckBox;

/// CheckBoxResponse Represents the CheckBox Response.
class CheckBoxResponse : public CellsCloudResponse {
public:
    virtual ~CheckBoxResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property named Shape of type CheckBox is defined with both get and set accessors.
    std::shared_ptr<CheckBox> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<CheckBox> value) { _shape = std::move(value); }

private:
    std::shared_ptr<CheckBox> _shape;
};

void to_json(nlohmann::json& j, const CheckBoxResponse& v);
void from_json(const nlohmann::json& j, CheckBoxResponse& v);

} // namespace Aspose::Cells::Cloud
