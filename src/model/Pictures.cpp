#include "aspose/cells/cloud/model/Pictures.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Pictures::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_pictureList.empty()) j["PictureList"] = _pictureList;
    return j;
}

void to_json(nlohmann::json& j, const Pictures& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Pictures& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("PictureList") && !j["PictureList"].is_null()) v.SetPictureList(j["PictureList"].get<std::vector<LinkElement>>());
}

} // namespace Aspose::Cells::Cloud
