#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Spinner;

/// SpinnerResponse Represents the Spinner Response.
class SpinnerResponse : public CellsCloudResponse {
public:
    virtual ~SpinnerResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named Shape of type Spinner, with both get and set accessors.
    std::shared_ptr<Spinner> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<Spinner> value) { _shape = std::move(value); }

private:
    std::shared_ptr<Spinner> _shape;
};

void to_json(nlohmann::json& j, const SpinnerResponse& v);
void from_json(const nlohmann::json& j, SpinnerResponse& v);

} // namespace Aspose::Cells::Cloud
