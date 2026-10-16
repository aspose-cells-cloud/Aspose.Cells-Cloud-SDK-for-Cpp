#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class TextBox;

/// TextBoxResponse Represents the TextBox Response.
class TextBoxResponse : public CellsCloudResponse {
public:
    virtual ~TextBoxResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property named "Shape" of type TextBox is defined with both get and set accessors.
    std::shared_ptr<TextBox> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<TextBox> value) { _shape = std::move(value); }

private:
    std::shared_ptr<TextBox> _shape;
};

void to_json(nlohmann::json& j, const TextBoxResponse& v);
void from_json(const nlohmann::json& j, TextBoxResponse& v);

} // namespace Aspose::Cells::Cloud
