#include "aspose/cells/cloud/model/GroupBox.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json GroupBox::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (_shadow.has_value()) j["Shadow"] = _shadow.value();
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const GroupBox& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, GroupBox& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("Shadow") && !j["Shadow"].is_null()) v.SetShadow(j["Shadow"].get<bool>());
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
