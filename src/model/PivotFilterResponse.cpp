#include "aspose/cells/cloud/model/PivotFilterResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/PivotFilter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotFilterResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_pivotFilter) j["PivotFilter"] = *_pivotFilter;
    return j;
}

void to_json(nlohmann::json& j, const PivotFilterResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotFilterResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("PivotFilter") && !j["PivotFilter"].is_null()) v.SetPivotFilter(std::make_shared<PivotFilter>(j["PivotFilter"].get<PivotFilter>()));
}

} // namespace Aspose::Cells::Cloud
