#include "aspose/cells/cloud/model/ListObjectsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/ListObjects.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ListObjectsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_listObjects) j["ListObjects"] = *_listObjects;
    return j;
}

void to_json(nlohmann::json& j, const ListObjectsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ListObjectsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("ListObjects") && !j["ListObjects"].is_null()) v.SetListObjects(std::make_shared<ListObjects>(j["ListObjects"].get<ListObjects>()));
}

} // namespace Aspose::Cells::Cloud
