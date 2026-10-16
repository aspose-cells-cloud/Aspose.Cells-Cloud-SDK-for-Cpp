#include "aspose/cells/cloud/model/LegendEntryResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/LegendEntry.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LegendEntryResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_legendEntry) j["LegendEntry"] = *_legendEntry;
    return j;
}

void to_json(nlohmann::json& j, const LegendEntryResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LegendEntryResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("LegendEntry") && !j["LegendEntry"].is_null()) v.SetLegendEntry(std::make_shared<LegendEntry>(j["LegendEntry"].get<LegendEntry>()));
}

} // namespace Aspose::Cells::Cloud
