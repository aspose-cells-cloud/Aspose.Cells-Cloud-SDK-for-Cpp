#include "aspose/cells/cloud/model/FontSetting.h"
#include "aspose/cells/cloud/model/Font.h"
#include "aspose/cells/cloud/model/TextOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json FontSetting::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_font) j["Font"] = *_font;
    if (_length.has_value()) j["Length"] = _length.value();
    if (_startIndex.has_value()) j["StartIndex"] = _startIndex.value();
    if (_textOptions) j["TextOptions"] = *_textOptions;
    if (!_type.empty()) j["Type"] = _type;
    return j;
}

void to_json(nlohmann::json& j, const FontSetting& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, FontSetting& v) {
    if (j.contains("Font") && !j["Font"].is_null()) v.SetFont(std::make_shared<Font>(j["Font"].get<Font>()));
    if (j.contains("Length") && !j["Length"].is_null()) v.SetLength(j["Length"].get<int32_t>());
    if (j.contains("StartIndex") && !j["StartIndex"].is_null()) v.SetStartIndex(j["StartIndex"].get<int32_t>());
    if (j.contains("TextOptions") && !j["TextOptions"].is_null()) v.SetTextOptions(std::make_shared<TextOptions>(j["TextOptions"].get<TextOptions>()));
    if (j.contains("Type") && !j["Type"].is_null()) v.SetType(j["Type"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
