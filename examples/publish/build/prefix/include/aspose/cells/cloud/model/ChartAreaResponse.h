#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ChartArea;

/// ChartAreaResponse Represents the ChartArea Response.
class ChartAreaResponse : public CellsCloudResponse {
public:
    virtual ~ChartAreaResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named "ChartArea" of type ChartArea with a getter and setter.
    std::shared_ptr<ChartArea> GetChartArea() const { return _chartArea; }
    void SetChartArea(std::shared_ptr<ChartArea> value) { _chartArea = std::move(value); }

private:
    std::shared_ptr<ChartArea> _chartArea;
};

void to_json(nlohmann::json& j, const ChartAreaResponse& v);
void from_json(const nlohmann::json& j, ChartAreaResponse& v);

} // namespace Aspose::Cells::Cloud
