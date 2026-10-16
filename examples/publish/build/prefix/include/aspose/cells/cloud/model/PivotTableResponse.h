#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class PivotTable;

/// PivotTableResponse Represents the PivotTable Response.
class PivotTableResponse : public CellsCloudResponse {
public:
    virtual ~PivotTableResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// PivotTable property of type PivotTable that can be both read and written.
    std::shared_ptr<PivotTable> GetPivotTable() const { return _pivotTable; }
    void SetPivotTable(std::shared_ptr<PivotTable> value) { _pivotTable = std::move(value); }

private:
    std::shared_ptr<PivotTable> _pivotTable;
};

void to_json(nlohmann::json& j, const PivotTableResponse& v);
void from_json(const nlohmann::json& j, PivotTableResponse& v);

} // namespace Aspose::Cells::Cloud
