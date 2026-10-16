#include "aspose/cells/cloud/model/TextItemResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/TextItem.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TextItemResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_textItem) j["TextItem"] = *_textItem;
    return j;
}

void to_json(nlohmann::json& j, const TextItemResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TextItemResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("TextItem") && !j["TextItem"].is_null()) v.SetTextItem(std::make_shared<TextItem>(j["TextItem"].get<TextItem>()));
}

} // namespace Aspose::Cells::Cloud
