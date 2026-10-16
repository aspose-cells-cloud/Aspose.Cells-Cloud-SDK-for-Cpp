#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ChartPoint;

/// ChartPointResponse Represents the ChartPoint Response.
class ChartPointResponse : public CellsCloudResponse {
public:
    virtual ~ChartPointResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property "ChartPoint" that can store and retrieve instances of the "ChartPoint" data type.
    std::shared_ptr<ChartPoint> GetChartPoint() const { return _chartPoint; }
    void SetChartPoint(std::shared_ptr<ChartPoint> value) { _chartPoint = std::move(value); }

private:
    std::shared_ptr<ChartPoint> _chartPoint;
};

void to_json(nlohmann::json& j, const ChartPointResponse& v);
void from_json(const nlohmann::json& j, ChartPointResponse& v);

} // namespace Aspose::Cells::Cloud
