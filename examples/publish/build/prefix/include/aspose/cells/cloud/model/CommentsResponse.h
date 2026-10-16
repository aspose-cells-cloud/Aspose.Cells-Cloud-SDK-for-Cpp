#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Comments;

/// CommentsResponse Represents the Comments Response.
class CommentsResponse : public CellsCloudResponse {
public:
    virtual ~CommentsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: "The Comments property represents an XML element named 'comments' within the class."
    std::shared_ptr<Comments> GetComments() const { return _comments; }
    void SetComments(std::shared_ptr<Comments> value) { _comments = std::move(value); }

private:
    std::shared_ptr<Comments> _comments;
};

void to_json(nlohmann::json& j, const CommentsResponse& v);
void from_json(const nlohmann::json& j, CommentsResponse& v);

} // namespace Aspose::Cells::Cloud
