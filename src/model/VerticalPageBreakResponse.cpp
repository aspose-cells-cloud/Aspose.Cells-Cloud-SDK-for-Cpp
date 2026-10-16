#include "aspose/cells/cloud/model/VerticalPageBreakResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/VerticalPageBreak.h"

namespace Aspose::Cells::Cloud {

nlohmann::json VerticalPageBreakResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_verticalPageBreak) j["VerticalPageBreak"] = *_verticalPageBreak;
    return j;
}

void to_json(nlohmann::json& j, const VerticalPageBreakResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, VerticalPageBreakResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("VerticalPageBreak") && !j["VerticalPageBreak"].is_null()) v.SetVerticalPageBreak(std::make_shared<VerticalPageBreak>(j["VerticalPageBreak"].get<VerticalPageBreak>()));
}

} // namespace Aspose::Cells::Cloud
