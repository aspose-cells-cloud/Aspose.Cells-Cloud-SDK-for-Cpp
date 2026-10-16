#include "aspose/cells/cloud/model/CellsDrawing.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsDrawing::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const CellsDrawing& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsDrawing& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
