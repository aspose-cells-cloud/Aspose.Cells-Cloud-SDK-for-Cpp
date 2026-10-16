#include "aspose/cells/cloud/model/ObjectExist.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ObjectExist::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_exists.has_value()) j["Exists"] = _exists.value();
    if (_isFolder.has_value()) j["IsFolder"] = _isFolder.value();
    return j;
}

void to_json(nlohmann::json& j, const ObjectExist& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ObjectExist& v) {
    if (j.contains("Exists") && !j["Exists"].is_null()) v.SetExists(j["Exists"].get<bool>());
    if (j.contains("IsFolder") && !j["IsFolder"].is_null()) v.SetIsFolder(j["IsFolder"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
