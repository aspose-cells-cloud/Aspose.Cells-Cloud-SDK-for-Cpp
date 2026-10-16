#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class TextItem;

/// TextItemResponse Represents the TextItem Response.
class TextItemResponse : public CellsCloudResponse {
public:
    virtual ~TextItemResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property that allows getting and setting a TextItem object.
    std::shared_ptr<TextItem> GetTextItem() const { return _textItem; }
    void SetTextItem(std::shared_ptr<TextItem> value) { _textItem = std::move(value); }

private:
    std::shared_ptr<TextItem> _textItem;
};

void to_json(nlohmann::json& j, const TextItemResponse& v);
void from_json(const nlohmann::json& j, TextItemResponse& v);

} // namespace Aspose::Cells::Cloud
