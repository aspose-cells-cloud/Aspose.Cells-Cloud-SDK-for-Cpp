#include "aspose/cells/cloud/model/FillFormatResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/FillFormat.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FillFormatResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_fillFormat) j["FillFormat"] = *_fillFormat;
    return j;
}

void to_json(nlohmann::json& j, const FillFormatResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FillFormatResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("FillFormat") && !j["FillFormat"].is_null()) v.SetFillFormat(std::make_shared<FillFormat>(j["FillFormat"].get<FillFormat>()));
}

} // namespace Aspose::Cells::Cloud
