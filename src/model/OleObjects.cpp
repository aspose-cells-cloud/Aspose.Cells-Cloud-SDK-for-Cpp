#include "aspose/cells/cloud/model/OleObjects.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json OleObjects::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_oleObjectList.empty()) j["OleObjectList"] = _oleObjectList;
    return j;
}

void to_json(nlohmann::json& j, const OleObjects& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, OleObjects& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("OleObjectList") && !j["OleObjectList"].is_null()) v.SetOleObjectList(j["OleObjectList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
