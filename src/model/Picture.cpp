#include "aspose/cells/cloud/model/Picture.h"
#include "aspose/cells/cloud/model/Color.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Picture::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (_borderLineColor) j["BorderLineColor"] = *_borderLineColor;
    if (_borderWeight.has_value()) j["BorderWeight"] = _borderWeight.value();
    if (_originalHeight.has_value()) j["OriginalHeight"] = _originalHeight.value();
    if (_originalWidth.has_value()) j["OriginalWidth"] = _originalWidth.value();
    if (!_imageFormat.empty()) j["ImageFormat"] = _imageFormat;
    if (!_sourceFullName.empty()) j["SourceFullName"] = _sourceFullName;
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const Picture& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Picture& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("BorderLineColor") && !j["BorderLineColor"].is_null()) v.SetBorderLineColor(std::make_shared<Color>(j["BorderLineColor"].get<Color>()));
    if (j.contains("BorderWeight") && !j["BorderWeight"].is_null()) v.SetBorderWeight(j["BorderWeight"].get<double>());
    if (j.contains("OriginalHeight") && !j["OriginalHeight"].is_null()) v.SetOriginalHeight(j["OriginalHeight"].get<int32_t>());
    if (j.contains("OriginalWidth") && !j["OriginalWidth"].is_null()) v.SetOriginalWidth(j["OriginalWidth"].get<int32_t>());
    if (j.contains("ImageFormat") && !j["ImageFormat"].is_null()) v.SetImageFormat(j["ImageFormat"].get<std::string>());
    if (j.contains("SourceFullName") && !j["SourceFullName"].is_null()) v.SetSourceFullName(j["SourceFullName"].get<std::string>());
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
