#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class TextItems;

/// TextItemsResponse Represents the TextItems Response.
class TextItemsResponse : public CellsCloudResponse {
public:
    virtual ~TextItemsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This property allows access to a collection of TextItems.
    std::shared_ptr<TextItems> GetTextItems() const { return _textItems; }
    void SetTextItems(std::shared_ptr<TextItems> value) { _textItems = std::move(value); }

private:
    std::shared_ptr<TextItems> _textItems;
};

void to_json(nlohmann::json& j, const TextItemsResponse& v);
void from_json(const nlohmann::json& j, TextItemsResponse& v);

} // namespace Aspose::Cells::Cloud
