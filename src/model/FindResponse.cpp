#include "aspose/cells/cloud/model/FindResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/TextItems.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FindResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_count.has_value()) j["Count"] = _count.value();
    if (_textItems) j["TextItems"] = *_textItems;
    return j;
}

void to_json(nlohmann::json& j, const FindResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FindResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Count") && !j["Count"].is_null()) v.SetCount(j["Count"].get<int32_t>());
    if (j.contains("TextItems") && !j["TextItems"].is_null()) v.SetTextItems(std::make_shared<TextItems>(j["TextItems"].get<TextItems>()));
}

} // namespace Aspose::Cells::Cloud
