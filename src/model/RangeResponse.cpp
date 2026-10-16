#include "aspose/cells/cloud/model/RangeResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RangeResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_range) j["Range"] = *_range;
    return j;
}

void to_json(nlohmann::json& j, const RangeResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RangeResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Range") && !j["Range"].is_null()) v.SetRange(std::make_shared<Range>(j["Range"].get<Range>()));
}

} // namespace Aspose::Cells::Cloud
