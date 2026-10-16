#include "aspose/cells/cloud/model/PictureResponse.h"
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/Picture.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PictureResponse::ToJson() const {
    nlohmann::json j = CellsCloudResponse::ToJson();
    if (_picture) j["Picture"] = *_picture;
    return j;
}

void to_json(nlohmann::json& j, const PictureResponse& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PictureResponse& v) {
    from_json(j, static_cast<CellsCloudResponse&>(v));
    if (j.contains("Picture") && !j["Picture"].is_null()) v.SetPicture(std::make_shared<Picture>(j["Picture"].get<Picture>()));
}

} // namespace Aspose::Cells::Cloud
