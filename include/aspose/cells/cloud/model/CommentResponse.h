#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Comment;

/// CommentResponse Represents the Comment Response.
class CommentResponse : public CellsCloudResponse {
public:
    virtual ~CommentResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property "Comment" of type "Comment" that can be accessed and modified.
    std::shared_ptr<Comment> GetComment() const { return _comment; }
    void SetComment(std::shared_ptr<Comment> value) { _comment = std::move(value); }

private:
    std::shared_ptr<Comment> _comment;
};

void to_json(nlohmann::json& j, const CommentResponse& v);
void from_json(const nlohmann::json& j, CommentResponse& v);

} // namespace Aspose::Cells::Cloud
