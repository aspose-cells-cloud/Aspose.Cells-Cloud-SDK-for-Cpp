#include "aspose/cells/cloud/model/DiscUsage.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DiscUsage::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_usedSize.has_value()) j["UsedSize"] = _usedSize.value();
    if (_totalSize.has_value()) j["TotalSize"] = _totalSize.value();
    return j;
}

void to_json(nlohmann::json& j, const DiscUsage& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DiscUsage& v) {
    if (j.contains("UsedSize") && !j["UsedSize"].is_null()) v.SetUsedSize(j["UsedSize"].get<int64_t>());
    if (j.contains("TotalSize") && !j["TotalSize"].is_null()) v.SetTotalSize(j["TotalSize"].get<int64_t>());
}

} // namespace Aspose::Cells::Cloud
