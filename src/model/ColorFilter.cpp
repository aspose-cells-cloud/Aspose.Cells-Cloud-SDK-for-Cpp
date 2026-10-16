#include "aspose/cells/cloud/model/ColorFilter.h"
#include "aspose/cells/cloud/model/CellsColor.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ColorFilter::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_filterByFillColor.has_value()) j["FilterByFillColor"] = _filterByFillColor.value();
    if (!_pattern.empty()) j["Pattern"] = _pattern;
    if (_color) j["Color"] = *_color;
    if (_foregroundColorColor) j["ForegroundColorColor"] = *_foregroundColorColor;
    if (_backgroundColor) j["BackgroundColor"] = *_backgroundColor;
    return j;
}

void to_json(nlohmann::json& j, const ColorFilter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ColorFilter& v) {
    if (j.contains("FilterByFillColor") && !j["FilterByFillColor"].is_null()) v.SetFilterByFillColor(j["FilterByFillColor"].get<bool>());
    if (j.contains("Pattern") && !j["Pattern"].is_null()) v.SetPattern(j["Pattern"].get<std::string>());
    if (j.contains("Color") && !j["Color"].is_null()) v.SetColor(std::make_shared<CellsColor>(j["Color"].get<CellsColor>()));
    if (j.contains("ForegroundColorColor") && !j["ForegroundColorColor"].is_null()) v.SetForegroundColorColor(std::make_shared<CellsColor>(j["ForegroundColorColor"].get<CellsColor>()));
    if (j.contains("BackgroundColor") && !j["BackgroundColor"].is_null()) v.SetBackgroundColor(std::make_shared<CellsColor>(j["BackgroundColor"].get<CellsColor>()));
}

} // namespace Aspose::Cells::Cloud
