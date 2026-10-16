#include "aspose/cells/cloud/model/Floor.h"
#include "aspose/cells/cloud/model/Area.h"
#include "aspose/cells/cloud/model/Line.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Floor::ToJson() const {
    nlohmann::json j = Area::ToJson();
    if (_border) j["Border"] = *_border;
    return j;
}

void to_json(nlohmann::json& j, const Floor& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Floor& v) {
    from_json(j, static_cast<Area&>(v));
    if (j.contains("Border") && !j["Border"].is_null()) v.SetBorder(std::make_shared<Line>(j["Border"].get<Line>()));
}

} // namespace Aspose::Cells::Cloud
