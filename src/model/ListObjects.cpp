#include "aspose/cells/cloud/model/ListObjects.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ListObjects::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_listObjectList.empty()) j["ListObjectList"] = _listObjectList;
    return j;
}

void to_json(nlohmann::json& j, const ListObjects& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ListObjects& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("ListObjectList") && !j["ListObjectList"].is_null()) v.SetListObjectList(j["ListObjectList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
