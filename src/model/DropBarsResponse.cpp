#include "aspose/cells/cloud/model/DropBarsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/DropBars.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DropBarsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_dropBars) j["DropBars"] = *_dropBars;
    return j;
}

void to_json(nlohmann::json& j, const DropBarsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DropBarsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("DropBars") && !j["DropBars"].is_null()) v.SetDropBars(std::make_shared<DropBars>(j["DropBars"].get<DropBars>()));
}

} // namespace Aspose::Cells::Cloud
