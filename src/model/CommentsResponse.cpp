#include "aspose/cells/cloud/model/CommentsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Comments.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CommentsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_comments) j["Comments"] = *_comments;
    return j;
}

void to_json(nlohmann::json& j, const CommentsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CommentsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Comments") && !j["Comments"].is_null()) v.SetComments(std::make_shared<Comments>(j["Comments"].get<Comments>()));
}

} // namespace Aspose::Cells::Cloud
