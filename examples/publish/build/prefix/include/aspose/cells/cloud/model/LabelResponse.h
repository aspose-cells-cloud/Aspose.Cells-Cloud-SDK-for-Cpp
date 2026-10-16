#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Label;

/// LabelResponse Represents the Label Response.
class LabelResponse : public CellsCloudResponse {
public:
    virtual ~LabelResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The property "Shape" is of type Label and has both a getter and a setter.
    std::shared_ptr<Label> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<Label> value) { _shape = std::move(value); }

private:
    std::shared_ptr<Label> _shape;
};

void to_json(nlohmann::json& j, const LabelResponse& v);
void from_json(const nlohmann::json& j, LabelResponse& v);

} // namespace Aspose::Cells::Cloud
