#pragma once

#include <memory>
#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

class Link;

/// LinkElement Class summary: The features include automatic emergency braking, lane keeping assist, adaptive cruise control, blind spot monitoring, and rear cross-traffic alert.
class LinkElement {
public:
    virtual ~LinkElement() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property named "link" of type Link, which has a public get and set accessors.
    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const LinkElement& v);
void from_json(const nlohmann::json& j, LinkElement& v);

} // namespace Aspose::Cells::Cloud
