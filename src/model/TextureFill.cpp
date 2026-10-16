#include "aspose/cells/cloud/model/TextureFill.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/PicFormatOption.h"
#include "aspose/cells/cloud/model/TilePicOption.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TextureFill::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_type.empty()) j["Type"] = _type;
    if (_transparency.has_value()) j["Transparency"] = _transparency.value();
    if (_scale.has_value()) j["Scale"] = _scale.value();
    if (_tilePicOption) j["TilePicOption"] = *_tilePicOption;
    if (_picFormatOption) j["PicFormatOption"] = *_picFormatOption;
    if (_image) j["Image"] = *_image;
    return j;
}

void to_json(nlohmann::json& j, const TextureFill& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TextureFill& v) {
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
    if (j.contains("Transparency") && !j["Transparency"].is_null()) v.SetTransparency(j["Transparency"].get<double>());
    if (j.contains("Scale") && !j["Scale"].is_null()) v.SetScale(j["Scale"].get<double>());
    if (j.contains("TilePicOption") && !j["TilePicOption"].is_null()) v.SetTilePicOption(std::make_shared<TilePicOption>(j["TilePicOption"].get<TilePicOption>()));
    if (j.contains("PicFormatOption") && !j["PicFormatOption"].is_null()) v.SetPicFormatOption(std::make_shared<PicFormatOption>(j["PicFormatOption"].get<PicFormatOption>()));
    if (j.contains("Image") && !j["Image"].is_null()) v.SetImage(std::make_shared<LinkElement>(j["Image"].get<LinkElement>()));
}

} // namespace Aspose::Cells::Cloud
