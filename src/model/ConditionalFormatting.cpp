#include "aspose/cells/cloud/model/ConditionalFormatting.h"
#include "aspose/cells/cloud/model/FormatCondition.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ConditionalFormatting::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_sqref.empty()) j["sqref"] = _sqref;
    if (!_formatConditions.empty()) j["FormatConditions"] = _formatConditions;
    return j;
}

void to_json(nlohmann::json& j, const ConditionalFormatting& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ConditionalFormatting& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("sqref") && !j["sqref"].is_null()) v.SetSqref(j["sqref"].get<std::string>());
    if (j.contains("FormatConditions") && !j["FormatConditions"].is_null()) v.SetFormatConditions(j["FormatConditions"].get<std::vector<FormatCondition>>());
}

} // namespace Aspose::Cells::Cloud
