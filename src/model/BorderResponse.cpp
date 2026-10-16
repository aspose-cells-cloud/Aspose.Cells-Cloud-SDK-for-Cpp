#include "aspose/cells/cloud/model/BorderResponse.h"
#include "aspose/cells/cloud/model/Border.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

nlohmann::json BorderResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_border) j["Border"] = *_border;
    return j;
}

void to_json(nlohmann::json& j, const BorderResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, BorderResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Border") && !j["Border"].is_null()) v.SetBorder(std::make_shared<Border>(j["Border"].get<Border>()));
}

} // namespace Aspose::Cells::Cloud
