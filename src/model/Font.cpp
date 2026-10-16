#include "aspose/cells/cloud/model/Font.h"
#include "aspose/cells/cloud/model/Color.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Font::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_color) j["Color"] = *_color;
    if (_doubleSize.has_value()) j["DoubleSize"] = _doubleSize.value();
    if (_isBold.has_value()) j["IsBold"] = _isBold.value();
    if (_isItalic.has_value()) j["IsItalic"] = _isItalic.value();
    if (_isStrikeout.has_value()) j["IsStrikeout"] = _isStrikeout.value();
    if (_isSubscript.has_value()) j["IsSubscript"] = _isSubscript.value();
    if (_isSuperscript.has_value()) j["IsSuperscript"] = _isSuperscript.value();
    if (!_name.empty()) j["Name"] = _name;
    if (_size.has_value()) j["Size"] = _size.value();
    if (!_underline.empty()) j["Underline"] = _underline;
    return j;
}

void to_json(nlohmann::json& j, const Font& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Font& v) {
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<Color>(j["Color"].get<Color>()));
    if (j.contains("DoubleSize") && !j["DoubleSize"].is_null()) v.SetDoubleSize(j["DoubleSize"].get<double>());
    if (j.contains("IsBold") && !j["IsBold"].is_null()) v.SetIsBold(j["IsBold"].get<bool>());
    if (j.contains("IsItalic") && !j["IsItalic"].is_null()) v.SetIsItalic(j["IsItalic"].get<bool>());
    if (j.contains("IsStrikeout") && !j["IsStrikeout"].is_null()) v.SetIsStrikeout(j["IsStrikeout"].get<bool>());
    if (j.contains("IsSubscript") && !j["IsSubscript"].is_null()) v.SetIsSubscript(j["IsSubscript"].get<bool>());
    if (j.contains("IsSuperscript") && !j["IsSuperscript"].is_null()) v.SetIsSuperscript(j["IsSuperscript"].get<bool>());
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Size") && !j["Size"].is_null()) v.SetSize(j["Size"].get<int32_t>());
    if (j.contains("Underline") && !j["Underline"].is_null()) v.SetUnderline(j["Underline"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
