#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class OleObject;

/// OleObjectResponse Represents the OleObject Response.
class OleObjectResponse : public CellsCloudResponse {
public:
    virtual ~OleObjectResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named OleObject of type OleObject with both read and write capabilities.
    std::shared_ptr<OleObject> GetOleObject() const { return _oleObject; }
    void SetOleObject(std::shared_ptr<OleObject> value) { _oleObject = std::move(value); }

private:
    std::shared_ptr<OleObject> _oleObject;
};

void to_json(nlohmann::json& j, const OleObjectResponse& v);
void from_json(const nlohmann::json& j, OleObjectResponse& v);

} // namespace Aspose::Cells::Cloud
