#include "aspose/cells/cloud/model/PivotFiltersResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/PivotFilter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotFiltersResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (!_pivotFilters.empty()) j["PivotFilters"] = _pivotFilters;
    return j;
}

void to_json(nlohmann::json& j, const PivotFiltersResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotFiltersResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("PivotFilters") && !j["PivotFilters"].is_null()) v.SetPivotFilters(j["PivotFilters"].get<std::vector<PivotFilter>>());
}

} // namespace Aspose::Cells::Cloud
