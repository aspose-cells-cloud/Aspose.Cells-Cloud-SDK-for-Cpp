#include "aspose/cells/cloud/model/TickLabelsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/TickLabels.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TickLabelsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_tickLabels) j["TickLabels"] = *_tickLabels;
    return j;
}

void to_json(nlohmann::json& j, const TickLabelsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TickLabelsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("TickLabels") && !j["TickLabels"].is_null()) v.SetTickLabels(std::make_shared<TickLabels>(j["TickLabels"].get<TickLabels>()));
}

} // namespace Aspose::Cells::Cloud
