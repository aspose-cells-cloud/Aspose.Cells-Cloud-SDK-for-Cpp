#include "aspose/cells/cloud/model/LegendEntriesResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/LegendEntries.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LegendEntriesResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_legendEntries) j["LegendEntries"] = *_legendEntries;
    return j;
}

void to_json(nlohmann::json& j, const LegendEntriesResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LegendEntriesResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("LegendEntries") && !j["LegendEntries"].is_null()) v.SetLegendEntries(std::make_shared<LegendEntries>(j["LegendEntries"].get<LegendEntries>()));
}

} // namespace Aspose::Cells::Cloud
