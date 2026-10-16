#include "aspose/cells/cloud/model/TextItemsResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/TextItems.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TextItemsResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_textItems) j["TextItems"] = *_textItems;
    return j;
}

void to_json(nlohmann::json& j, const TextItemsResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TextItemsResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("TextItems") && !j["TextItems"].is_null()) v.SetTextItems(std::make_shared<TextItems>(j["TextItems"].get<TextItems>()));
}

} // namespace Aspose::Cells::Cloud
