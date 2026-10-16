#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Link;
class LinkElement;

/// CommentShape Represents the shape of the comment.
class CommentShape : public Shape {
public:
    virtual ~CommentShape() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the comment object.
    std::shared_ptr<LinkElement> GetComment() const { return _comment; }
    void SetComment(std::shared_ptr<LinkElement> value) { _comment = std::move(value); }

    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::shared_ptr<LinkElement> _comment;
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const CommentShape& v);
void from_json(const nlohmann::json& j, CommentShape& v);

} // namespace Aspose::Cells::Cloud
