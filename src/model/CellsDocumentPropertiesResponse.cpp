#include "aspose/cells/cloud/model/CellsDocumentPropertiesResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/CellsDocumentProperties.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsDocumentPropertiesResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_documentProperties) j["DocumentProperties"] = *_documentProperties;
    return j;
}

void to_json(nlohmann::json& j, const CellsDocumentPropertiesResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsDocumentPropertiesResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("DocumentProperties") && !j["DocumentProperties"].is_null()) v.SetDocumentProperties(std::make_shared<CellsDocumentProperties>(j["DocumentProperties"].get<CellsDocumentProperties>()));
}

} // namespace Aspose::Cells::Cloud
