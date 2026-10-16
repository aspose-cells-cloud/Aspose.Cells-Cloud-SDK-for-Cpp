#include "aspose/cells/cloud/model/SparklineGroupResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/SparklineGroup.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SparklineGroupResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_sparklineGroup) j["SparklineGroup"] = *_sparklineGroup;
    return j;
}

void to_json(nlohmann::json& j, const SparklineGroupResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SparklineGroupResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("SparklineGroup") && !j["SparklineGroup"].is_null()) v.SetSparklineGroup(std::make_shared<SparklineGroup>(j["SparklineGroup"].get<SparklineGroup>()));
}

} // namespace Aspose::Cells::Cloud
