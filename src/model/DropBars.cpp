#include "aspose/cells/cloud/model/DropBars.h"
#include "aspose/cells/cloud/model/Area.h"
#include "aspose/cells/cloud/model/Line.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DropBars::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_area) j["Area"] = *_area;
    if (_border) j["Border"] = *_border;
    return j;
}

void to_json(nlohmann::json& j, const DropBars& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DropBars& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Area") && !j["Area"].is_null()) v.SetArea(std::make_shared<Area>(j["Area"].get<Area>()));
    if (j.contains("Border") && !j["Border"].is_null()) v.SetBorder(std::make_shared<Line>(j["Border"].get<Line>()));
}

} // namespace Aspose::Cells::Cloud
