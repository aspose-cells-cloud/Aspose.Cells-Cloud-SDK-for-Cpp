#include "aspose/cells/cloud/model/HorizontalPageBreaksResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/HorizontalPageBreaks.h"

namespace Aspose::Cells::Cloud {

nlohmann::json HorizontalPageBreaksResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_horizontalPageBreaks) j["HorizontalPageBreaks"] = *_horizontalPageBreaks;
    return j;
}

void to_json(nlohmann::json& j, const HorizontalPageBreaksResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, HorizontalPageBreaksResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("HorizontalPageBreaks") && !j["HorizontalPageBreaks"].is_null()) v.SetHorizontalPageBreaks(std::make_shared<HorizontalPageBreaks>(j["HorizontalPageBreaks"].get<HorizontalPageBreaks>()));
}

} // namespace Aspose::Cells::Cloud
