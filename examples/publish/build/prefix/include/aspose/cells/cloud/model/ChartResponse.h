#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Chart;

/// ChartResponse Represents the Chart Response.
class ChartResponse : public CellsCloudResponse {
public:
    virtual ~ChartResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "Chart" of type Chart is defined with a getter and setter in the class.
    std::shared_ptr<Chart> GetChart() const { return _chart; }
    void SetChart(std::shared_ptr<Chart> value) { _chart = std::move(value); }

private:
    std::shared_ptr<Chart> _chart;
};

void to_json(nlohmann::json& j, const ChartResponse& v);
void from_json(const nlohmann::json& j, ChartResponse& v);

} // namespace Aspose::Cells::Cloud
