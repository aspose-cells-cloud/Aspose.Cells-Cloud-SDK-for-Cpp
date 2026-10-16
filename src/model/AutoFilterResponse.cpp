#include "aspose/cells/cloud/model/AutoFilterResponse.h"
#include "aspose/cells/cloud/model/AutoFilter.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AutoFilterResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_autoFilter) j["AutoFilter"] = *_autoFilter;
    return j;
}

void to_json(nlohmann::json& j, const AutoFilterResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AutoFilterResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("AutoFilter") && !j["AutoFilter"].is_null()) v.SetAutoFilter(std::make_shared<AutoFilter>(j["AutoFilter"].get<AutoFilter>()));
}

} // namespace Aspose::Cells::Cloud
