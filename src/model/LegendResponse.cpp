#include "aspose/cells/cloud/model/LegendResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Legend.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LegendResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_legend) j["Legend"] = *_legend;
    return j;
}

void to_json(nlohmann::json& j, const LegendResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LegendResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Legend") && !j["Legend"].is_null()) v.SetLegend(std::make_shared<Legend>(j["Legend"].get<Legend>()));
}

} // namespace Aspose::Cells::Cloud
