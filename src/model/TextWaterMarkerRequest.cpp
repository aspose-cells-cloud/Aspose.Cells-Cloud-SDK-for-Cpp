#include "aspose/cells/cloud/model/TextWaterMarkerRequest.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TextWaterMarkerRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_text.empty()) j["Text"] = _text;
    if (!_fontName.empty()) j["FontName"] = _fontName;
    if (_fontSize.has_value()) j["FontSize"] = _fontSize.value();
    if (_height.has_value()) j["Height"] = _height.value();
    if (_width.has_value()) j["Width"] = _width.value();
    if (!_imageAdaptOption.empty()) j["ImageAdaptOption"] = _imageAdaptOption;
    return j;
}

void to_json(nlohmann::json& j, const TextWaterMarkerRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TextWaterMarkerRequest& v) {
    if (j.contains("Text") && !j["Text"].is_null()) v.SetText(j["Text"].get<std::string>());
    if (j.contains("FontName") && !j["FontName"].is_null()) v.SetFontName(j["FontName"].get<std::string>());
    if (j.contains("FontSize") && !j["FontSize"].is_null()) v.SetFontSize(j["FontSize"].get<int32_t>());
    if (j.contains("Height") && !j["Height"].is_null()) v.SetHeight(j["Height"].get<int32_t>());
    if (j.contains("Width") && !j["Width"].is_null()) v.SetWidth(j["Width"].get<int32_t>());
    if (j.contains("ImageAdaptOption") && !j["ImageAdaptOption"].is_null()) v.SetImageAdaptOption(j["ImageAdaptOption"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
