#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ChartDataTable;

/// ChartDataTableResponse Represents the ChartDataTable Response.
class ChartDataTableResponse : public CellsCloudResponse {
public:
    virtual ~ChartDataTableResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This property allows access to a ChartDataTable object for storing and manipulating data related to a chart.
    std::shared_ptr<ChartDataTable> GetChartDataTable() const { return _chartDataTable; }
    void SetChartDataTable(std::shared_ptr<ChartDataTable> value) { _chartDataTable = std::move(value); }

private:
    std::shared_ptr<ChartDataTable> _chartDataTable;
};

void to_json(nlohmann::json& j, const ChartDataTableResponse& v);
void from_json(const nlohmann::json& j, ChartDataTableResponse& v);

} // namespace Aspose::Cells::Cloud
