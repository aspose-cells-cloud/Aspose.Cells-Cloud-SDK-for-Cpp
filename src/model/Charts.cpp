#include "aspose/cells/cloud/model/Charts.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Charts::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_chartList.empty()) j["ChartList"] = _chartList;
    return j;
}

void to_json(nlohmann::json& j, const Charts& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Charts& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("ChartList") && !j["ChartList"].is_null()) v.SetChartList(j["ChartList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
