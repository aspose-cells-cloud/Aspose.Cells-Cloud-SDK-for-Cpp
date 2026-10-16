#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Floor;

/// FloorResponse Represents the Floor Response.
class FloorResponse : public CellsCloudResponse {
public:
    virtual ~FloorResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a public property "Floor" of type "Floor" with both a getter and a setter.
    std::shared_ptr<Floor> GetFloor() const { return _floor; }
    void SetFloor(std::shared_ptr<Floor> value) { _floor = std::move(value); }

private:
    std::shared_ptr<Floor> _floor;
};

void to_json(nlohmann::json& j, const FloorResponse& v);
void from_json(const nlohmann::json& j, FloorResponse& v);

} // namespace Aspose::Cells::Cloud
