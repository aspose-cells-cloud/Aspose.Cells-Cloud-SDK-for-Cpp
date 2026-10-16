#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class CommentShape;

/// CommentShapeResponse Represents the CommentShape Response.
class CommentShapeResponse : public CellsCloudResponse {
public:
    virtual ~CommentShapeResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property named Comment of type CommentShape that can be accessed and modified.
    std::shared_ptr<CommentShape> GetComment() const { return _comment; }
    void SetComment(std::shared_ptr<CommentShape> value) { _comment = std::move(value); }

private:
    std::shared_ptr<CommentShape> _comment;
};

void to_json(nlohmann::json& j, const CommentShapeResponse& v);
void from_json(const nlohmann::json& j, CommentShapeResponse& v);

} // namespace Aspose::Cells::Cloud
