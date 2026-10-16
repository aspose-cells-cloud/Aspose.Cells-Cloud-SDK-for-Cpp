#include "aspose/cells/cloud/model/CellsDocumentPropertyResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/CellsDocumentProperty.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsDocumentPropertyResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_documentProperty) j["DocumentProperty"] = *_documentProperty;
    return j;
}

void to_json(nlohmann::json& j, const CellsDocumentPropertyResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsDocumentPropertyResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("DocumentProperty") && !j["DocumentProperty"].is_null()) v.SetDocumentProperty(std::make_shared<CellsDocumentProperty>(j["DocumentProperty"].get<CellsDocumentProperty>()));
}

} // namespace Aspose::Cells::Cloud
