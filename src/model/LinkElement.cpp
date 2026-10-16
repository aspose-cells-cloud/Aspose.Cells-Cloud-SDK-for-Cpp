#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Link.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LinkElement::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const LinkElement& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LinkElement& v) {
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
