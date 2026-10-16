#include "aspose/cells/cloud/model/ChartShape.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ChartShape::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const ChartShape& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ChartShape& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
