#include "aspose/cells/cloud/model/RangesResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Ranges.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RangesResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_ranges) j["Ranges"] = *_ranges;
    return j;
}

void to_json(nlohmann::json& j, const RangesResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RangesResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Ranges") && !j["Ranges"].is_null()) v.SetRanges(std::make_shared<Ranges>(j["Ranges"].get<Ranges>()));
}

} // namespace Aspose::Cells::Cloud
