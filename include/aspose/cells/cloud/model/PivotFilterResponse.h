#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class PivotFilter;

/// PivotFilterResponse Represents the PivotFilter Response.
class PivotFilterResponse : public CellsCloudResponse {
public:
    virtual ~PivotFilterResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: Contains a pivot filter for data manipulation.
    std::shared_ptr<PivotFilter> GetPivotFilter() const { return _pivotFilter; }
    void SetPivotFilter(std::shared_ptr<PivotFilter> value) { _pivotFilter = std::move(value); }

private:
    std::shared_ptr<PivotFilter> _pivotFilter;
};

void to_json(nlohmann::json& j, const PivotFilterResponse& v);
void from_json(const nlohmann::json& j, PivotFilterResponse& v);

} // namespace Aspose::Cells::Cloud
