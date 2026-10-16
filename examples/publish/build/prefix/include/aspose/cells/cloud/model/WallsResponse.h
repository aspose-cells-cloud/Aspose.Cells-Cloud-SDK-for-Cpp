#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Walls;

/// WallsResponse Represents the Walls Response.
class WallsResponse : public CellsCloudResponse {
public:
    virtual ~WallsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property named `Walls` of type `Walls`.
    std::shared_ptr<Walls> GetWalls() const { return _walls; }
    void SetWalls(std::shared_ptr<Walls> value) { _walls = std::move(value); }

private:
    std::shared_ptr<Walls> _walls;
};

void to_json(nlohmann::json& j, const WallsResponse& v);
void from_json(const nlohmann::json& j, WallsResponse& v);

} // namespace Aspose::Cells::Cloud
