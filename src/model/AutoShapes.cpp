#include "aspose/cells/cloud/model/AutoShapes.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AutoShapes::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_autoShapeList.empty()) j["AutoShapeList"] = _autoShapeList;
    return j;
}

void to_json(nlohmann::json& j, const AutoShapes& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AutoShapes& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("AutoShapeList") && !j["AutoShapeList"].is_null()) v.SetAutoShapeList(j["AutoShapeList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
