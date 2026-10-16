#include "aspose/cells/cloud/model/CommentShapeResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/CommentShape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CommentShapeResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_comment) j["Comment"] = *_comment;
    return j;
}

void to_json(nlohmann::json& j, const CommentShapeResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CommentShapeResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Comment") && !j["Comment"].is_null()) v.SetComment(std::make_shared<CommentShape>(j["Comment"].get<CommentShape>()));
}

} // namespace Aspose::Cells::Cloud
