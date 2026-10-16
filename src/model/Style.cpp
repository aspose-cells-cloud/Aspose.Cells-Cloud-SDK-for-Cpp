#include "aspose/cells/cloud/model/Style.h"
#include "aspose/cells/cloud/model/Border.h"
#include "aspose/cells/cloud/model/Color.h"
#include "aspose/cells/cloud/model/Font.h"
#include "aspose/cells/cloud/model/ThemeColor.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Style::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_font) j["Font"] = *_font;
    if (!_name.empty()) j["Name"] = _name;
    if (!_cultureCustom.empty()) j["CultureCustom"] = _cultureCustom;
    if (!_custom.empty()) j["Custom"] = _custom;
    if (_backgroundColor) j["BackgroundColor"] = *_backgroundColor;
    if (_foregroundColor) j["ForegroundColor"] = *_foregroundColor;
    if (_isFormulaHidden.has_value()) j["IsFormulaHidden"] = _isFormulaHidden.value();
    if (_isDateTime.has_value()) j["IsDateTime"] = _isDateTime.value();
    if (_isTextWrapped.has_value()) j["IsTextWrapped"] = _isTextWrapped.value();
    if (_isGradient.has_value()) j["IsGradient"] = _isGradient.value();
    if (_isLocked.has_value()) j["IsLocked"] = _isLocked.value();
    if (_isPercent.has_value()) j["IsPercent"] = _isPercent.value();
    if (_shrinkToFit.has_value()) j["ShrinkToFit"] = _shrinkToFit.value();
    if (_indentLevel.has_value()) j["IndentLevel"] = _indentLevel.value();
    if (_number.has_value()) j["Number"] = _number.value();
    if (_rotationAngle.has_value()) j["RotationAngle"] = _rotationAngle.value();
    if (!_pattern.empty()) j["Pattern"] = _pattern;
    if (!_textDirection.empty()) j["TextDirection"] = _textDirection;
    if (!_verticalAlignment.empty()) j["VerticalAlignment"] = _verticalAlignment;
    if (!_horizontalAlignment.empty()) j["HorizontalAlignment"] = _horizontalAlignment;
    if (!_borderCollection.empty()) j["BorderCollection"] = _borderCollection;
    if (_backgroundThemeColor) j["BackgroundThemeColor"] = *_backgroundThemeColor;
    if (_foregroundThemeColor) j["ForegroundThemeColor"] = *_foregroundThemeColor;
    return j;
}

void to_json(nlohmann::json& j, const Style& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Style& v) {
    if (j.contains("Font") && !j["Font"].is_null()) v.SetFont(std::make_shared<Font>(j["Font"].get<Font>()));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("CultureCustom") && !j["CultureCustom"].is_null()) v.SetCultureCustom(j["CultureCustom"].get<std::string>());
    if (j.contains("Custom") && !j["Custom"].is_null()) v.SetCustom(j["Custom"].get<std::string>());
    if (j.contains("BackgroundColor") && !j["BackgroundColor"].is_null()) v.SetBackgroundColor(std::make_shared<Color>(j["BackgroundColor"].get<Color>()));
    if (j.contains("ForegroundColor") && !j["ForegroundColor"].is_null()) v.SetForegroundColor(std::make_shared<Color>(j["ForegroundColor"].get<Color>()));
    if (j.contains("IsFormulaHidden") && !j["IsFormulaHidden"].is_null()) v.SetIsFormulaHidden(j["IsFormulaHidden"].get<bool>());
    if (j.contains("IsDateTime") && !j["IsDateTime"].is_null()) v.SetIsDateTime(j["IsDateTime"].get<bool>());
    if (j.contains("IsTextWrapped") && !j["IsTextWrapped"].is_null()) v.SetIsTextWrapped(j["IsTextWrapped"].get<bool>());
    if (j.contains("IsGradient") && !j["IsGradient"].is_null()) v.SetIsGradient(j["IsGradient"].get<bool>());
    if (j.contains("IsLocked") && !j["IsLocked"].is_null()) v.SetIsLocked(j["IsLocked"].get<bool>());
    if (j.contains("IsPercent") && !j["IsPercent"].is_null()) v.SetIsPercent(j["IsPercent"].get<bool>());
    if (j.contains("ShrinkToFit") && !j["ShrinkToFit"].is_null()) v.SetShrinkToFit(j["ShrinkToFit"].get<bool>());
    if (j.contains("IndentLevel") && !j["IndentLevel"].is_null()) v.SetIndentLevel(j["IndentLevel"].get<int32_t>());
    if (j.contains("Number") && !j["Number"].is_null()) v.SetNumber(j["Number"].get<int32_t>());
    if (j.contains("RotationAngle") && !j["RotationAngle"].is_null()) v.SetRotationAngle(j["RotationAngle"].get<int32_t>());
    if (j.contains("Pattern") && !j["Pattern"].is_null()) v.SetPattern(j["Pattern"].get<std::string>());
    if (j.contains("TextDirection") && !j["TextDirection"].is_null()) v.SetTextDirection(j["TextDirection"].get<std::string>());
    if (j.contains("VerticalAlignment") && !j["VerticalAlignment"].is_null()) v.SetVerticalAlignment(j["VerticalAlignment"].get<std::string>());
    if (j.contains("HorizontalAlignment") && !j["HorizontalAlignment"].is_null()) v.SetHorizontalAlignment(j["HorizontalAlignment"].get<std::string>());
    if (j.contains("BorderCollection") && !j["BorderCollection"].is_null()) v.SetBorderCollection(j["BorderCollection"].get<std::vector<Border>>());
    if (j.contains("BackgroundThemeColor") && !j["BackgroundThemeColor"].is_null()) v.SetBackgroundThemeColor(std::make_shared<ThemeColor>(j["BackgroundThemeColor"].get<ThemeColor>()));
    if (j.contains("ForegroundThemeColor") && !j["ForegroundThemeColor"].is_null()) v.SetForegroundThemeColor(std::make_shared<ThemeColor>(j["ForegroundThemeColor"].get<ThemeColor>()));
}

} // namespace Aspose::Cells::Cloud
