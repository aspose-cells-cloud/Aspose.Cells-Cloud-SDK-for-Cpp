#include "aspose/cells/cloud/model/OleObjectResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/OleObject.h"

namespace Aspose::Cells::Cloud {

nlohmann::json OleObjectResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_oleObject) j["OleObject"] = *_oleObject;
    return j;
}

void to_json(nlohmann::json& j, const OleObjectResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, OleObjectResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("OleObject") && !j["OleObject"].is_null()) v.SetOleObject(std::make_shared<OleObject>(j["OleObject"].get<OleObject>()));
}

} // namespace Aspose::Cells::Cloud
