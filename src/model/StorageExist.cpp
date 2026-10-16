#include "aspose/cells/cloud/model/StorageExist.h"

namespace Aspose::Cells::Cloud {

nlohmann::json StorageExist::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_exists.has_value()) j["Exists"] = _exists.value();
    return j;
}

void to_json(nlohmann::json& j, const StorageExist& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, StorageExist& v) {
    if (j.contains("Exists") && !j["Exists"].is_null()) v.SetExists(j["Exists"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
