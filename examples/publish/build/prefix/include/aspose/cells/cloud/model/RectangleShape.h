#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Link;

/// RectangleShape Represents the rectangle shape.
class RectangleShape : public Shape {
public:
    virtual ~RectangleShape() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const RectangleShape& v);
void from_json(const nlohmann::json& j, RectangleShape& v);

} // namespace Aspose::Cells::Cloud
