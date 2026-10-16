#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class OleObjects;

/// OleObjectsResponse Represents the OleObjects Response.
class OleObjectsResponse : public CellsCloudResponse {
public:
    virtual ~OleObjectsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property `OleObjects` of type `OleObjects` that can be accessed and modified publicly within the class.
    std::shared_ptr<OleObjects> GetOleObjects() const { return _oleObjects; }
    void SetOleObjects(std::shared_ptr<OleObjects> value) { _oleObjects = std::move(value); }

private:
    std::shared_ptr<OleObjects> _oleObjects;
};

void to_json(nlohmann::json& j, const OleObjectsResponse& v);
void from_json(const nlohmann::json& j, OleObjectsResponse& v);

} // namespace Aspose::Cells::Cloud
