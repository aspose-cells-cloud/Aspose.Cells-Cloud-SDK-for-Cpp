#include "aspose/cells/cloud/model/ConditionalFormattings.h"
#include "aspose/cells/cloud/model/ConditionalFormatting.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ConditionalFormattings::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_count.has_value()) j["Count"] = _count.value();
    if (!_conditionalFormattingList.empty()) j["ConditionalFormattingList"] = _conditionalFormattingList;
    return j;
}

void to_json(nlohmann::json& j, const ConditionalFormattings& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ConditionalFormattings& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Count") && !j["Count"].is_null()) v.SetCount(j["Count"].get<int32_t>());
    if (j.contains("ConditionalFormattingList") && !j["ConditionalFormattingList"].is_null()) v.SetConditionalFormattingList(j["ConditionalFormattingList"].get<std::vector<ConditionalFormatting>>());
}

} // namespace Aspose::Cells::Cloud
