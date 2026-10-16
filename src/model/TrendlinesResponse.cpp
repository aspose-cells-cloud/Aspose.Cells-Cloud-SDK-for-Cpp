#include "aspose/cells/cloud/model/TrendlinesResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Trendlines.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TrendlinesResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_trendlines) j["Trendlines"] = *_trendlines;
    return j;
}

void to_json(nlohmann::json& j, const TrendlinesResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TrendlinesResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Trendlines") && !j["Trendlines"].is_null()) v.SetTrendlines(std::make_shared<Trendlines>(j["Trendlines"].get<Trendlines>()));
}

} // namespace Aspose::Cells::Cloud
