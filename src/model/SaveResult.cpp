#include "aspose/cells/cloud/model/SaveResult.h"
#include "aspose/cells/cloud/model/CellsCloudFileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SaveResult::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_documents.empty()) j["Documents"] = _documents;
    return j;
}

void to_json(nlohmann::json& j, const SaveResult& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SaveResult& v) {
    if (j.contains("Documents") && !j["Documents"].is_null()) v.SetDocuments(j["Documents"].get<std::vector<CellsCloudFileInfo>>());
}

} // namespace Aspose::Cells::Cloud
