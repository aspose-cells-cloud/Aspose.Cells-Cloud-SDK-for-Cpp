#include "aspose/cells/cloud/model/Comments.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Comments::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_commentList.empty()) j["CommentList"] = _commentList;
    return j;
}

void to_json(nlohmann::json& j, const Comments& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Comments& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("CommentList") && !j["CommentList"].is_null()) v.SetCommentList(j["CommentList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
