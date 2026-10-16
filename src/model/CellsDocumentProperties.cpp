#include "aspose/cells/cloud/model/CellsDocumentProperties.h"
#include "aspose/cells/cloud/model/CellsDocumentProperty.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsDocumentProperties::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_documentPropertyList.empty()) j["DocumentPropertyList"] = _documentPropertyList;
    return j;
}

void to_json(nlohmann::json& j, const CellsDocumentProperties& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsDocumentProperties& v) {
    if (j.contains("DocumentPropertyList") && !j["DocumentPropertyList"].is_null()) v.SetDocumentPropertyList(j["DocumentPropertyList"].get<std::vector<CellsDocumentProperty>>());
}

} // namespace Aspose::Cells::Cloud
