#include "aspose/cells/cloud/model/OleObjectsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/OleObjects.h"

namespace Aspose::Cells::Cloud {

nlohmann::json OleObjectsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_oleObjects) j["OleObjects"] = *_oleObjects;
    return j;
}

void to_json(nlohmann::json& j, const OleObjectsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, OleObjectsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("OleObjects") && !j["OleObjects"].is_null()) v.SetOleObjects(std::make_shared<OleObjects>(j["OleObjects"].get<OleObjects>()));
}

} // namespace Aspose::Cells::Cloud
