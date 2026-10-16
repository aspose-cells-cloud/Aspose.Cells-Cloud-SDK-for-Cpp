#include "aspose/cells/cloud/model/StyleFormatCondition.h"
#include "aspose/cells/cloud/model/FormatCondition.h"
#include "aspose/cells/cloud/model/Link.h"

namespace Aspose::Cells::Cloud {

nlohmann::json StyleFormatCondition::ToJson() const {
    nlohmann::json j = FormatCondition::ToJson();
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const StyleFormatCondition& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, StyleFormatCondition& v) {
    from_json(j, static_cast<FormatCondition&>(v));
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
