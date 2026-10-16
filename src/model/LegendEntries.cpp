#include "aspose/cells/cloud/model/LegendEntries.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LegendEntries::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_legendEntryList.empty()) j["legendEntryList"] = _legendEntryList;
    return j;
}

void to_json(nlohmann::json& j, const LegendEntries& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LegendEntries& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("legendEntryList") && !j["legendEntryList"].is_null()) v.SetLegendEntryList(j["legendEntryList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
