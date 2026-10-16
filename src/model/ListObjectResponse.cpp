#include "aspose/cells/cloud/model/ListObjectResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/ListObject.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ListObjectResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_listObject) j["ListObject"] = *_listObject;
    return j;
}

void to_json(nlohmann::json& j, const ListObjectResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ListObjectResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("ListObject") && !j["ListObject"].is_null()) v.SetListObject(std::make_shared<ListObject>(j["ListObject"].get<ListObject>()));
}

} // namespace Aspose::Cells::Cloud
