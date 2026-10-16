#include "aspose/cells/cloud/model/AggregateResultByColorResponse.h"
#include "aspose/cells/cloud/model/AggregateResultByColor.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AggregateResultByColorResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (!_aggregateResults.empty()) j["AggregateResults"] = _aggregateResults;
    return j;
}

void to_json(nlohmann::json& j, const AggregateResultByColorResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AggregateResultByColorResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("AggregateResults") && !j["AggregateResults"].is_null()) v.SetAggregateResults(j["AggregateResults"].get<std::vector<AggregateResultByColor>>());
}

} // namespace Aspose::Cells::Cloud
