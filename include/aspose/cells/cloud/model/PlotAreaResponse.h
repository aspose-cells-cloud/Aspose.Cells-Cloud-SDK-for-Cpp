#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class PlotArea;

/// PlotAreaResponse Represents the PlotArea Response.
class PlotAreaResponse : public CellsCloudResponse {
public:
    virtual ~PlotAreaResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property that allows getting and setting the PlotArea for the class.
    std::shared_ptr<PlotArea> GetPlotArea() const { return _plotArea; }
    void SetPlotArea(std::shared_ptr<PlotArea> value) { _plotArea = std::move(value); }

private:
    std::shared_ptr<PlotArea> _plotArea;
};

void to_json(nlohmann::json& j, const PlotAreaResponse& v);
void from_json(const nlohmann::json& j, PlotAreaResponse& v);

} // namespace Aspose::Cells::Cloud
