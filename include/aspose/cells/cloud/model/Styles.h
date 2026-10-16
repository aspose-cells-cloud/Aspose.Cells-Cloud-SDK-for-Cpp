#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Style.h"

namespace Aspose::Cells::Cloud {

/// Styles Represents data style collection.
class Styles : public LinkElement {
public:
    virtual ~Styles() = default;
    virtual nlohmann::json ToJson() const;
    /// This property contains a list of elements with the tag "style".
    const std::vector<Style>& GetStyleList() const { return _styleList; }
    void SetStyleList(std::vector<Style> value) { _styleList = std::move(value); }

private:
    std::vector<Style> _styleList;
};

void to_json(nlohmann::json& j, const Styles& v);
void from_json(const nlohmann::json& j, Styles& v);

} // namespace Aspose::Cells::Cloud
