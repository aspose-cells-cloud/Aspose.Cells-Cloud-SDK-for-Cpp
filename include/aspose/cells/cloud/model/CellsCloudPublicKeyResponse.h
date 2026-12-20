#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class CellsCloudPublicKey;

/// CellsCloudPublicKeyResponse Represents the response containing the CellsCloud public key used for encryption operations.
class CellsCloudPublicKeyResponse : public CellsCloudResponse {
public:
    virtual ~CellsCloudPublicKeyResponse() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<CellsCloudPublicKey> GetCellsCloudPublicKey() const { return _cellsCloudPublicKey; }
    void SetCellsCloudPublicKey(std::shared_ptr<CellsCloudPublicKey> value) { _cellsCloudPublicKey = std::move(value); }

private:
    std::shared_ptr<CellsCloudPublicKey> _cellsCloudPublicKey;
};

void to_json(nlohmann::json& j, const CellsCloudPublicKeyResponse& v);
void from_json(const nlohmann::json& j, CellsCloudPublicKeyResponse& v);

} // namespace Aspose::Cells::Cloud
