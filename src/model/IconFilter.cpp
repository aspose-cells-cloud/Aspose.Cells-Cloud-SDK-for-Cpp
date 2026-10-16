#include "aspose/cells/cloud/model/IconFilter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json IconFilter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_iconId.has_value()) j["IconId"] = _iconId.value();
    if (!_iconSetType.empty()) j["IconSetType"] = _iconSetType;
    return j;
}

void to_json(nlohmann::json& j, const IconFilter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, IconFilter& v) {
    if (j.contains("IconId") && !j["IconId"].is_null()) v.SetIconId(j["IconId"].get<int32_t>());
    if (j.contains("IconSetType") && !j["IconSetType"].is_null()) v.SetIconSetType(j["IconSetType"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
