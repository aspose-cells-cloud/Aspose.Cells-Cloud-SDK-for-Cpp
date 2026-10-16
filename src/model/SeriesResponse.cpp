#include "aspose/cells/cloud/model/SeriesResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Series.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SeriesResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_series) j["Series"] = *_series;
    return j;
}

void to_json(nlohmann::json& j, const SeriesResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SeriesResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Series") && !j["Series"].is_null()) v.SetSeries(std::make_shared<Series>(j["Series"].get<Series>()));
}

} // namespace Aspose::Cells::Cloud
