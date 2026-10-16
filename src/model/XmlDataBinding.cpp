#include "aspose/cells/cloud/model/XmlDataBinding.h"

namespace Aspose::Cells::Cloud {

nlohmann::json XmlDataBinding::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_url.empty()) j["Url"] = _url;
    return j;
}

void to_json(nlohmann::json& j, const XmlDataBinding& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, XmlDataBinding& v) {
    if (j.contains("Url") && !j["Url"].is_null()) v.SetUrl(j["Url"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
