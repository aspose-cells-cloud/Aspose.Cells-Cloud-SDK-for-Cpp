#include "aspose/cells/cloud/model/ColorFilterRequest.h"
#include "aspose/cells/cloud/model/CellsColor.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ColorFilterRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_pattern.empty()) j["Pattern"] = _pattern;
    if (_foregroundColor) j["ForegroundColor"] = *_foregroundColor;
    if (_backgroundColor) j["BackgroundColor"] = *_backgroundColor;
    return j;
}

void to_json(nlohmann::json& j, const ColorFilterRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ColorFilterRequest& v) {
    if (j.contains("Pattern") && !j["Pattern"].is_null()) v.SetPattern(j["Pattern"].get<std::string>());
    if (j.contains("ForegroundColor") && !j["ForegroundColor"].is_null()) v.SetForegroundColor(std::make_shared<CellsColor>(j["ForegroundColor"].get<CellsColor>()));
    if (j.contains("BackgroundColor") && !j["BackgroundColor"].is_null()) v.SetBackgroundColor(std::make_shared<CellsColor>(j["BackgroundColor"].get<CellsColor>()));
}

} // namespace Aspose::Cells::Cloud
