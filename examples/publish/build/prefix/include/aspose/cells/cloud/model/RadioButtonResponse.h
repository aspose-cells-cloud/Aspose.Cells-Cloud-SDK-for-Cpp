#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class RadioButton;

/// RadioButtonResponse Represents the RadioButton Response.
class RadioButtonResponse : public CellsCloudResponse {
public:
    virtual ~RadioButtonResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a public property named "Shape" of type RadioButton with both getter and setter.
    std::shared_ptr<RadioButton> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<RadioButton> value) { _shape = std::move(value); }

private:
    std::shared_ptr<RadioButton> _shape;
};

void to_json(nlohmann::json& j, const RadioButtonResponse& v);
void from_json(const nlohmann::json& j, RadioButtonResponse& v);

} // namespace Aspose::Cells::Cloud
