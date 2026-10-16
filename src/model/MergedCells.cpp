#include "aspose/cells/cloud/model/MergedCells.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json MergedCells::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_count.has_value()) j["Count"] = _count.value();
    if (!_mergedCellList.empty()) j["MergedCellList"] = _mergedCellList;
    return j;
}

void to_json(nlohmann::json& j, const MergedCells& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, MergedCells& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Count") && !j["Count"].is_null()) v.SetCount(j["Count"].get<int32_t>());
    if (j.contains("MergedCellList") && !j["MergedCellList"].is_null()) v.SetMergedCellList(j["MergedCellList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
