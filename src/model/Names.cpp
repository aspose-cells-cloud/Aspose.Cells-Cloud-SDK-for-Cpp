#include "aspose/cells/cloud/model/Names.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Names::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_count.has_value()) j["Count"] = _count.value();
    if (!_nameList.empty()) j["NameList"] = _nameList;
    return j;
}

void to_json(nlohmann::json& j, const Names& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Names& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Count") && !j["Count"].is_null()) v.SetCount(j["Count"].get<int32_t>());
    if (j.contains("NameList") && !j["NameList"].is_null()) v.SetNameList(j["NameList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
