#include "aspose/cells/cloud/model/Ranges.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Ranges::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_rangeList.empty()) j["RangeList"] = _rangeList;
    return j;
}

void to_json(nlohmann::json& j, const Ranges& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Ranges& v) {
    if (j.contains("RangeList") && !j["RangeList"].is_null()) v.SetRangeList(j["RangeList"].get<std::vector<Range>>());
}

} // namespace Aspose::Cells::Cloud
