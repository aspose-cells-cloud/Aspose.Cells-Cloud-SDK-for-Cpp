#include "aspose/cells/cloud/model/CommentShape.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CommentShape::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (_comment) j["Comment"] = *_comment;
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const CommentShape& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CommentShape& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("Comment") && !j["Comment"].is_null()) v.SetComment(std::make_shared<LinkElement>(j["Comment"].get<LinkElement>()));
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
