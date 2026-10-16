#include "aspose/cells/cloud/model/SparklineGroups.h"
#include "aspose/cells/cloud/model/SparklineGroup.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SparklineGroups::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_sparklineGroupList.empty()) j["SparklineGroupList"] = _sparklineGroupList;
    return j;
}

void to_json(nlohmann::json& j, const SparklineGroups& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SparklineGroups& v) {
    if (j.contains("SparklineGroupList") && !j["SparklineGroupList"].is_null()) v.SetSparklineGroupList(j["SparklineGroupList"].get<std::vector<SparklineGroup>>());
}

} // namespace Aspose::Cells::Cloud
