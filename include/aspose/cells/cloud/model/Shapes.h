#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Shapes Represents all the shape in a worksheet/chart.
class Shapes : public LinkElement {
public:
    virtual ~Shapes() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property named "ShapeList" of type List LinkElement for storing a collection of link elements.
    const std::vector<LinkElement>& GetShapeList() const { return _shapeList; }
    void SetShapeList(std::vector<LinkElement> value) { _shapeList = std::move(value); }

private:
    std::vector<LinkElement> _shapeList;
};

void to_json(nlohmann::json& j, const Shapes& v);
void from_json(const nlohmann::json& j, Shapes& v);

} // namespace Aspose::Cells::Cloud
