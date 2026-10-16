#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class PivotTables;

/// PivotTablesResponse Represents the PivotTables Response.
class PivotTablesResponse : public CellsCloudResponse {
public:
    virtual ~PivotTablesResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named PivotTables of type PivotTables that can be both accessed and modified.
    std::shared_ptr<PivotTables> GetPivotTables() const { return _pivotTables; }
    void SetPivotTables(std::shared_ptr<PivotTables> value) { _pivotTables = std::move(value); }

private:
    std::shared_ptr<PivotTables> _pivotTables;
};

void to_json(nlohmann::json& j, const PivotTablesResponse& v);
void from_json(const nlohmann::json& j, PivotTablesResponse& v);

} // namespace Aspose::Cells::Cloud
