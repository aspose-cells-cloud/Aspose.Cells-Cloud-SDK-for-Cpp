#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Axis;

/// AxisResponse Represents the Axis Response.
class AxisResponse : public CellsCloudResponse {
public:
    virtual ~AxisResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "Axis" of type "Axis" with both getter and setter methods is present in the class.
    std::shared_ptr<Axis> GetAxis() const { return _axis; }
    void SetAxis(std::shared_ptr<Axis> value) { _axis = std::move(value); }

private:
    std::shared_ptr<Axis> _axis;
};

void to_json(nlohmann::json& j, const AxisResponse& v);
void from_json(const nlohmann::json& j, AxisResponse& v);

} // namespace Aspose::Cells::Cloud
