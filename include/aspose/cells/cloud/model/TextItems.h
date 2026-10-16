#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/TextItem.h"

namespace Aspose::Cells::Cloud {

/// TextItems Represents text item collection.
class TextItems : public LinkElement {
public:
    virtual ~TextItems() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents text item collection
    const std::vector<TextItem>& GetTextItemList() const { return _textItemList; }
    void SetTextItemList(std::vector<TextItem> value) { _textItemList = std::move(value); }

private:
    std::vector<TextItem> _textItemList;
};

void to_json(nlohmann::json& j, const TextItems& v);
void from_json(const nlohmann::json& j, TextItems& v);

} // namespace Aspose::Cells::Cloud
