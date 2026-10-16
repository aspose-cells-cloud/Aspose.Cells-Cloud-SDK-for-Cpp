#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ChartPoints;

/// ChartPointsResponse Represents the ChartPoints Response.
class ChartPointsResponse : public CellsCloudResponse {
public:
    virtual ~ChartPointsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named `ChartPoints` of type `ChartPoints` that can be accessed and modified.
    std::shared_ptr<ChartPoints> GetChartPoints() const { return _chartPoints; }
    void SetChartPoints(std::shared_ptr<ChartPoints> value) { _chartPoints = std::move(value); }

private:
    std::shared_ptr<ChartPoints> _chartPoints;
};

void to_json(nlohmann::json& j, const ChartPointsResponse& v);
void from_json(const nlohmann::json& j, ChartPointsResponse& v);

} // namespace Aspose::Cells::Cloud
