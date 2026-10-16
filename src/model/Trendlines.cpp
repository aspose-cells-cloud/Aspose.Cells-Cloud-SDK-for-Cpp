#include "aspose/cells/cloud/model/Trendlines.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Trendline.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Trendlines::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_trendlineList.empty()) j["TrendlineList"] = _trendlineList;
    return j;
}

void to_json(nlohmann::json& j, const Trendlines& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Trendlines& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("TrendlineList") && !j["TrendlineList"].is_null()) v.SetTrendlineList(j["TrendlineList"].get<std::vector<Trendline>>());
}

} // namespace Aspose::Cells::Cloud
