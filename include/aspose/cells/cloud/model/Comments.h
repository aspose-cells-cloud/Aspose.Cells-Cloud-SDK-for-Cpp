#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Comments Encapsulates a collection of  objects.
class Comments : public LinkElement {
public:
    virtual ~Comments() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: The CommentList property is annotated to be serialized as XML elements under the tag "comment" and holds a collection of LinkElement objects.
    const std::vector<LinkElement>& GetCommentList() const { return _commentList; }
    void SetCommentList(std::vector<LinkElement> value) { _commentList = std::move(value); }

private:
    std::vector<LinkElement> _commentList;
};

void to_json(nlohmann::json& j, const Comments& v);
void from_json(const nlohmann::json& j, Comments& v);

} // namespace Aspose::Cells::Cloud
