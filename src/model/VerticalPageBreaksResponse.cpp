#include "aspose/cells/cloud/model/VerticalPageBreaksResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/VerticalPageBreaks.h"

namespace Aspose::Cells::Cloud {

nlohmann::json VerticalPageBreaksResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_verticalPageBreaks) j["VerticalPageBreaks"] = *_verticalPageBreaks;
    return j;
}

void to_json(nlohmann::json& j, const VerticalPageBreaksResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, VerticalPageBreaksResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("VerticalPageBreaks") && !j["VerticalPageBreaks"].is_null()) v.SetVerticalPageBreaks(std::make_shared<VerticalPageBreaks>(j["VerticalPageBreaks"].get<VerticalPageBreaks>()));
}

} // namespace Aspose::Cells::Cloud
