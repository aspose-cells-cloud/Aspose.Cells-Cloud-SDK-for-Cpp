#include "aspose/cells/cloud/model/Top10.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Top10::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_isBottom.has_value()) j["IsBottom"] = _isBottom.value();
    if (_isPercent.has_value()) j["IsPercent"] = _isPercent.value();
    if (_rank.has_value()) j["Rank"] = _rank.value();
    return j;
}

void to_json(nlohmann::json& j, const Top10& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Top10& v) {
    if (j.contains("IsBottom") && !j["IsBottom"].is_null()) v.SetIsBottom(j["IsBottom"].get<bool>());
    if (j.contains("IsPercent") && !j["IsPercent"].is_null()) v.SetIsPercent(j["IsPercent"].get<bool>());
    if (j.contains("Rank") && !j["Rank"].is_null()) v.SetRank(j["Rank"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
