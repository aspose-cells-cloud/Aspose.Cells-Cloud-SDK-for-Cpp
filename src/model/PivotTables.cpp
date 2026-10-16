#include "aspose/cells/cloud/model/PivotTables.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotTables::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_pivotTableList.empty()) j["PivotTableList"] = _pivotTableList;
    return j;
}

void to_json(nlohmann::json& j, const PivotTables& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotTables& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("PivotTableList") && !j["PivotTableList"].is_null()) v.SetPivotTableList(j["PivotTableList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
