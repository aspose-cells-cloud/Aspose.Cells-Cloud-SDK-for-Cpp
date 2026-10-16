#include "aspose/cells/cloud/model/SeriesesResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/SeriesItems.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SeriesesResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_serieses) j["Serieses"] = *_serieses;
    return j;
}

void to_json(nlohmann::json& j, const SeriesesResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SeriesesResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Serieses") && !j["Serieses"].is_null()) v.SetSerieses(std::make_shared<SeriesItems>(j["Serieses"].get<SeriesItems>()));
}

} // namespace Aspose::Cells::Cloud
