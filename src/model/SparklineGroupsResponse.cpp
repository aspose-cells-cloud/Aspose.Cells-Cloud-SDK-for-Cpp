#include "aspose/cells/cloud/model/SparklineGroupsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/SparklineGroups.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SparklineGroupsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_sparklineGroups) j["SparklineGroups"] = *_sparklineGroups;
    return j;
}

void to_json(nlohmann::json& j, const SparklineGroupsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SparklineGroupsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("SparklineGroups") && !j["SparklineGroups"].is_null()) v.SetSparklineGroups(std::make_shared<SparklineGroups>(j["SparklineGroups"].get<SparklineGroups>()));
}

} // namespace Aspose::Cells::Cloud
