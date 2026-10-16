#include "aspose/cells/cloud/model/Styles.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Style.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Styles::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_styleList.empty()) j["StyleList"] = _styleList;
    return j;
}

void to_json(nlohmann::json& j, const Styles& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Styles& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("StyleList") && !j["StyleList"].is_null()) v.SetStyleList(j["StyleList"].get<std::vector<Style>>());
}

} // namespace Aspose::Cells::Cloud
