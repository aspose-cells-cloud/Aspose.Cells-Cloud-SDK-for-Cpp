#include "aspose/cells/cloud/model/TrendlineResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Trendline.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TrendlineResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_trendline) j["Trendline"] = *_trendline;
    return j;
}

void to_json(nlohmann::json& j, const TrendlineResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TrendlineResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Trendline") && !j["Trendline"].is_null()) v.SetTrendline(std::make_shared<Trendline>(j["Trendline"].get<Trendline>()));
}

} // namespace Aspose::Cells::Cloud
