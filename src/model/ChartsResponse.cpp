#include "aspose/cells/cloud/model/ChartsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Charts.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_charts) j["Charts"] = *_charts;
    return j;
}

void to_json(nlohmann::json& j, const ChartsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Charts") && !j["Charts"].is_null()) v.SetCharts(std::make_shared<Charts>(j["Charts"].get<Charts>()));
}

} // namespace Aspose::Cells::Cloud
