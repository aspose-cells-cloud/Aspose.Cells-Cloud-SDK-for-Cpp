#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ComboBox;

/// ComboBoxResponse Represents the ComboBox Response.
class ComboBoxResponse : public CellsCloudResponse {
public:
    virtual ~ComboBoxResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property of type ComboBox named Shape with get and set accessors.
    std::shared_ptr<ComboBox> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<ComboBox> value) { _shape = std::move(value); }

private:
    std::shared_ptr<ComboBox> _shape;
};

void to_json(nlohmann::json& j, const ComboBoxResponse& v);
void from_json(const nlohmann::json& j, ComboBoxResponse& v);

} // namespace Aspose::Cells::Cloud
