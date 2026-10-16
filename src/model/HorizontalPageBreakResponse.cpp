#include "aspose/cells/cloud/model/HorizontalPageBreakResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/HorizontalPageBreak.h"

namespace Aspose::Cells::Cloud {

nlohmann::json HorizontalPageBreakResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_horizontalPageBreak) j["HorizontalPageBreak"] = *_horizontalPageBreak;
    return j;
}

void to_json(nlohmann::json& j, const HorizontalPageBreakResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, HorizontalPageBreakResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("HorizontalPageBreak") && !j["HorizontalPageBreak"].is_null()) v.SetHorizontalPageBreak(std::make_shared<HorizontalPageBreak>(j["HorizontalPageBreak"].get<HorizontalPageBreak>()));
}

} // namespace Aspose::Cells::Cloud
