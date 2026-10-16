#include "aspose/cells/cloud/model/TextItems.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/TextItem.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TextItems::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_textItemList.empty()) j["TextItemList"] = _textItemList;
    return j;
}

void to_json(nlohmann::json& j, const TextItems& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TextItems& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("TextItemList") && !j["TextItemList"].is_null()) v.SetTextItemList(j["TextItemList"].get<std::vector<TextItem>>());
}

} // namespace Aspose::Cells::Cloud
