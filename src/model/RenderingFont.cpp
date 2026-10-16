#include "aspose/cells/cloud/model/RenderingFont.h"
#include "aspose/cells/cloud/model/Color.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RenderingFont::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (_size.has_value()) j["Size"] = _size.value();
    if (_bold.has_value()) j["Bold"] = _bold.value();
    if (_italic.has_value()) j["Italic"] = _italic.value();
    if (_color) j["Color"] = *_color;
    return j;
}

void to_json(nlohmann::json& j, const RenderingFont& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RenderingFont& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Size") && !j["Size"].is_null()) v.SetSize(j["Size"].get<double>());
    if (j.contains("Bold") && !j["Bold"].is_null()) v.SetBold(j["Bold"].get<bool>());
    if (j.contains("Italic") && !j["Italic"].is_null()) v.SetItalic(j["Italic"].get<bool>());
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<Color>(j["Color"].get<Color>()));
}

} // namespace Aspose::Cells::Cloud
