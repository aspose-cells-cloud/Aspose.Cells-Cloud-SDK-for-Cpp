#include "aspose/cells/cloud/model/Hyperlinks.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Hyperlinks::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_count.has_value()) j["Count"] = _count.value();
    if (!_hyperlinkList.empty()) j["HyperlinkList"] = _hyperlinkList;
    return j;
}

void to_json(nlohmann::json& j, const Hyperlinks& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Hyperlinks& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Count") && !j["Count"].is_null()) v.SetCount(j["Count"].get<int32_t>());
    if (j.contains("HyperlinkList") && !j["HyperlinkList"].is_null()) v.SetHyperlinkList(j["HyperlinkList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
