#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/PivotFilter.h"

namespace Aspose::Cells::Cloud {

/// PivotFiltersResponse Represents the PivotFilters Response.
class PivotFiltersResponse : public CellsCloudResponse {
public:
    virtual ~PivotFiltersResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property summary: Contains a list of PivotFilter objects.
    const std::vector<PivotFilter>& GetPivotFilters() const { return _pivotFilters; }
    void SetPivotFilters(std::vector<PivotFilter> value) { _pivotFilters = std::move(value); }

private:
    std::vector<PivotFilter> _pivotFilters;
};

void to_json(nlohmann::json& j, const PivotFiltersResponse& v);
void from_json(const nlohmann::json& j, PivotFiltersResponse& v);

} // namespace Aspose::Cells::Cloud
