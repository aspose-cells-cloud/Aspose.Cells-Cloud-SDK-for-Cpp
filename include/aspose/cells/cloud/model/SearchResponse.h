#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/TextItem.h"

namespace Aspose::Cells::Cloud {

/// SearchResponse Represents the response containing the results of a text search operation across a workbook.
class SearchResponse : public CellsCloudResponse {
public:
    virtual ~SearchResponse() = default;
    virtual nlohmann::json ToJson() const;
    const std::vector<TextItem>& GetTextItems() const { return _textItems; }
    void SetTextItems(std::vector<TextItem> value) { _textItems = std::move(value); }

private:
    std::vector<TextItem> _textItems;
};

void to_json(nlohmann::json& j, const SearchResponse& v);
void from_json(const nlohmann::json& j, SearchResponse& v);

} // namespace Aspose::Cells::Cloud
