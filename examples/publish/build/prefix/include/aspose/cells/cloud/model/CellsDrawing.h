#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Link;

/// CellsDrawing Represents the auto shape and drawing object.
class CellsDrawing : public Shape {
public:
    virtual ~CellsDrawing() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const CellsDrawing& v);
void from_json(const nlohmann::json& j, CellsDrawing& v);

} // namespace Aspose::Cells::Cloud
