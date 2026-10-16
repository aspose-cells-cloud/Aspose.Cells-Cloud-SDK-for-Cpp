#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/ChartPoint.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// ChartPoints Represents a collection that contains all the points in one series.
class ChartPoints : public LinkElement {
public:
    virtual ~ChartPoints() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named ChartPointList of type List ChartPoint  with an XmlElement attribute "ChartPoint".
    const std::vector<ChartPoint>& GetChartPointList() const { return _chartPointList; }
    void SetChartPointList(std::vector<ChartPoint> value) { _chartPointList = std::move(value); }

private:
    std::vector<ChartPoint> _chartPointList;
};

void to_json(nlohmann::json& j, const ChartPoints& v);
void from_json(const nlohmann::json& j, ChartPoints& v);

} // namespace Aspose::Cells::Cloud
