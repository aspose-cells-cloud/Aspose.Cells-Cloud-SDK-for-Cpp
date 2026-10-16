#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Button;

/// ButtonResponse Represents the Button Response.
class ButtonResponse : public CellsCloudResponse {
public:
    virtual ~ButtonResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property named "Shape" of type Button that can be both read and written.
    std::shared_ptr<Button> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<Button> value) { _shape = std::move(value); }

private:
    std::shared_ptr<Button> _shape;
};

void to_json(nlohmann::json& j, const ButtonResponse& v);
void from_json(const nlohmann::json& j, ButtonResponse& v);

} // namespace Aspose::Cells::Cloud
