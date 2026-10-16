#include "aspose/cells/cloud/model/PatternFill.h"
#include "aspose/cells/cloud/model/CellsColor.h"
#include "aspose/cells/cloud/model/Color.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PatternFill::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_pattern.empty()) j["Pattern"] = _pattern;
    if (_backgroundCellsColor) j["BackgroundCellsColor"] = *_backgroundCellsColor;
    if (_foregroundCellsColor) j["ForegroundCellsColor"] = *_foregroundCellsColor;
    if (_foregroundColor) j["ForegroundColor"] = *_foregroundColor;
    if (_backgroundColor) j["BackgroundColor"] = *_backgroundColor;
    if (_backTransparency.has_value()) j["BackTransparency"] = _backTransparency.value();
    if (_foreTransparency.has_value()) j["ForeTransparency"] = _foreTransparency.value();
    return j;
}

void to_json(nlohmann::json& j, const PatternFill& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PatternFill& v) {
    if (j.contains("Pattern") && !j["Pattern"].is_null()) v.SetPattern(j["Pattern"].get<std::string>());
    if (j.contains("BackgroundCellsColor") && !j["BackgroundCellsColor"].is_null()) v.SetBackgroundCellsColor(std::make_shared<CellsColor>(j["BackgroundCellsColor"].get<CellsColor>()));
    if (j.contains("ForegroundCellsColor") && !j["ForegroundCellsColor"].is_null()) v.SetForegroundCellsColor(std::make_shared<CellsColor>(j["ForegroundCellsColor"].get<CellsColor>()));
    if (j.contains("ForegroundColor") && !j["ForegroundColor"].is_null()) v.SetForegroundColor(std::make_shared<Color>(j["ForegroundColor"].get<Color>()));
    if (j.contains("BackgroundColor") && !j["BackgroundColor"].is_null()) v.SetBackgroundColor(std::make_shared<Color>(j["BackgroundColor"].get<Color>()));
    if (j.contains("BackTransparency") && !j["BackTransparency"].is_null()) v.SetBackTransparency(j["BackTransparency"].get<double>());
    if (j.contains("ForeTransparency") && !j["ForeTransparency"].is_null()) v.SetForeTransparency(j["ForeTransparency"].get<double>());
}

} // namespace Aspose::Cells::Cloud
