#include "aspose/cells/cloud/model/Link.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Link::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_href.empty()) j["Href"] = _href;
    if (!_rel.empty()) j["Rel"] = _rel;
    if (!_title.empty()) j["Title"] = _title;
    if (!_type.empty()) j["Type"] = _type;
    return j;
}

void to_json(nlohmann::json& j, const Link& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Link& v) {
    if (j.contains("Href") && !j["Href"].is_null()) v.SetHref(j["Href"].get<std::string>());
    if (j.contains("Rel") && !j["Rel"].is_null()) v.SetRel(j["Rel"].get<std::string>());
    if (j.contains("Title") && !j["Title"].is_null()) v.SetTitle(j["Title"].get<std::string>());
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
