#include "aspose/cells/cloud/model/PlotAreaResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/PlotArea.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PlotAreaResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_plotArea) j["PlotArea"] = *_plotArea;
    return j;
}

void to_json(nlohmann::json& j, const PlotAreaResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PlotAreaResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("PlotArea") && !j["PlotArea"].is_null()) v.SetPlotArea(std::make_shared<PlotArea>(j["PlotArea"].get<PlotArea>()));
}

} // namespace Aspose::Cells::Cloud
