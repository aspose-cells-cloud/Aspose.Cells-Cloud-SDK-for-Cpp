#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Link;

/// TextBox Encapsulates the object that represents a textbox in a spreadsheet.
class TextBox : public Shape {
public:
    virtual ~TextBox() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const TextBox& v);
void from_json(const nlohmann::json& j, TextBox& v);

} // namespace Aspose::Cells::Cloud
