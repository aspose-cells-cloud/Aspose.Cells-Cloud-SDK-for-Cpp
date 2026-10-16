#include "aspose/cells/cloud/model/XlsSaveOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json XlsSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (_matchColor.has_value()) j["MatchColor"] = _matchColor.value();
    if (_wpsCompatibility.has_value()) j["WpsCompatibility"] = _wpsCompatibility.value();
    return j;
}

void to_json(nlohmann::json& j, const XlsSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, XlsSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("MatchColor") && !j["MatchColor"].is_null()) v.SetMatchColor(j["MatchColor"].get<bool>());
    if (j.contains("WpsCompatibility") && !j["WpsCompatibility"].is_null()) v.SetWpsCompatibility(j["WpsCompatibility"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
