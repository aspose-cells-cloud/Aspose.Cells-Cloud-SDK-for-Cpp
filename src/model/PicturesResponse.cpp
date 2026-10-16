#include "aspose/cells/cloud/model/PicturesResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Pictures.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PicturesResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_pictures) j["Pictures"] = *_pictures;
    return j;
}

void to_json(nlohmann::json& j, const PicturesResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PicturesResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Pictures") && !j["Pictures"].is_null()) v.SetPictures(std::make_shared<Pictures>(j["Pictures"].get<Pictures>()));
}

} // namespace Aspose::Cells::Cloud
