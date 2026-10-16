#include "aspose/cells/cloud/model/Shapes.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Shapes::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_shapeList.empty()) j["ShapeList"] = _shapeList;
    return j;
}

void to_json(nlohmann::json& j, const Shapes& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Shapes& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("ShapeList") && !j["ShapeList"].is_null()) v.SetShapeList(j["ShapeList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
