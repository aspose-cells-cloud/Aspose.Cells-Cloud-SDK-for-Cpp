#include "aspose/cells/cloud/model/CommentResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Comment.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CommentResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_comment) j["Comment"] = *_comment;
    return j;
}

void to_json(nlohmann::json& j, const CommentResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CommentResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Comment") && !j["Comment"].is_null()) v.SetComment(std::make_shared<Comment>(j["Comment"].get<Comment>()));
}

} // namespace Aspose::Cells::Cloud
