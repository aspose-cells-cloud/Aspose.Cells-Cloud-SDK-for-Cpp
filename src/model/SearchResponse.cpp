#include "aspose/cells/cloud/model/SearchResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/TextItem.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SearchResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (!_textItems.empty()) j["TextItems"] = _textItems;
    return j;
}

void to_json(nlohmann::json& j, const SearchResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SearchResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("TextItems") && !j["TextItems"].is_null()) v.SetTextItems(j["TextItems"].get<std::vector<TextItem>>());
}

} // namespace Aspose::Cells::Cloud
