#include "aspose/cells/cloud/model/Forms.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Forms::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_formList.empty()) j["FormList"] = _formList;
    return j;
}

void to_json(nlohmann::json& j, const Forms& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Forms& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("FormList") && !j["FormList"].is_null()) v.SetFormList(j["FormList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
