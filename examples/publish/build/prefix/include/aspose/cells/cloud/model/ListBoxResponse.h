#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ListBox;

/// ListBoxResponse Represents the ListBox Response.
class ListBoxResponse : public CellsCloudResponse {
public:
    virtual ~ListBoxResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property "Shape" of type ListBox with read and write access is available for the class.
    std::shared_ptr<ListBox> GetShape() const { return _shape; }
    void SetShape(std::shared_ptr<ListBox> value) { _shape = std::move(value); }

private:
    std::shared_ptr<ListBox> _shape;
};

void to_json(nlohmann::json& j, const ListBoxResponse& v);
void from_json(const nlohmann::json& j, ListBoxResponse& v);

} // namespace Aspose::Cells::Cloud
