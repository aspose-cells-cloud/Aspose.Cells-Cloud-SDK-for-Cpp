#include "aspose/cells/cloud/model/CellsCloudPublicKeyResponse.h"
#include "aspose/cells/cloud/model/CellsCloudPublicKey.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsCloudPublicKeyResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_cellsCloudPublicKey) j["CellsCloudPublicKey"] = *_cellsCloudPublicKey;
    return j;
}

void to_json(nlohmann::json& j, const CellsCloudPublicKeyResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsCloudPublicKeyResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("CellsCloudPublicKey") && !j["CellsCloudPublicKey"].is_null()) v.SetCellsCloudPublicKey(std::make_shared<CellsCloudPublicKey>(j["CellsCloudPublicKey"].get<CellsCloudPublicKey>()));
}

} // namespace Aspose::Cells::Cloud
