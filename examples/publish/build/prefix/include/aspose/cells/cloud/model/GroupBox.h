#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Link;

/// GroupBox Encapsulates the object that represents a groupbox in a spreadsheet.
class GroupBox : public Shape {
public:
    virtual ~GroupBox() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates whether the groupbox has shadow.
    const std::optional<bool>& GetShadow() const { return _shadow; }
    void SetShadow(std::optional<bool> value) { _shadow = std::move(value); }
    void SetShadow(bool value) { _shadow = value; }

    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::optional<bool> _shadow;
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const GroupBox& v);
void from_json(const nlohmann::json& j, GroupBox& v);

} // namespace Aspose::Cells::Cloud
