#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Hyperlinks Encapsulates a collection of  objects.
class Hyperlinks : public LinkElement {
public:
    virtual ~Hyperlinks() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: An integer property named Count with an XML element name "count."
    const std::optional<int32_t>& GetCount() const { return _count; }
    void SetCount(std::optional<int32_t> value) { _count = std::move(value); }
    void SetCount(int32_t value) { _count = value; }

    const std::vector<LinkElement>& GetHyperlinkList() const { return _hyperlinkList; }
    void SetHyperlinkList(std::vector<LinkElement> value) { _hyperlinkList = std::move(value); }

private:
    std::optional<int32_t> _count;
    std::vector<LinkElement> _hyperlinkList;
};

void to_json(nlohmann::json& j, const Hyperlinks& v);
void from_json(const nlohmann::json& j, Hyperlinks& v);

} // namespace Aspose::Cells::Cloud
