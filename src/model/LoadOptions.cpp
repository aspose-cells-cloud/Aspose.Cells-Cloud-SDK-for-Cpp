#include "aspose/cells/cloud/model/LoadOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json LoadOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_convertNumericData.empty()) j["ConvertNumericData"] = _convertNumericData;
    if (!_interruptMonitor.empty()) j["InterruptMonitor"] = _interruptMonitor;
    if (!_languageCode.empty()) j["LanguageCode"] = _languageCode;
    if (!_loadDataOptions.empty()) j["LoadDataOptions"] = _loadDataOptions;
    if (!_loadFormat.empty()) j["LoadFormat"] = _loadFormat;
    if (!_onlyLoadDocumentProperties.empty()) j["OnlyLoadDocumentProperties"] = _onlyLoadDocumentProperties;
    if (!_parsingFormulaOnOpen.empty()) j["ParsingFormulaOnOpen"] = _parsingFormulaOnOpen;
    if (!_password.empty()) j["Password"] = _password;
    if (!_region.empty()) j["Region"] = _region;
    if (!_standardFont.empty()) j["StandardFont"] = _standardFont;
    if (_standardFontSize.has_value()) j["StandardFontSize"] = _standardFontSize.value();
    return j;
}

void to_json(nlohmann::json& j, const LoadOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, LoadOptions& v) {
    if (j.contains("ConvertNumericData") && !j["ConvertNumericData"].is_null()) v.SetConvertNumericData(j["ConvertNumericData"].get<std::string>());
    if (j.contains("InterruptMonitor") && !j["InterruptMonitor"].is_null()) v.SetInterruptMonitor(j["InterruptMonitor"].get<std::string>());
    if (j.contains("LanguageCode") && !j["LanguageCode"].is_null()) v.SetLanguageCode(j["LanguageCode"].get<std::string>());
    if (j.contains("LoadDataOptions") && !j["LoadDataOptions"].is_null()) v.SetLoadDataOptions(j["LoadDataOptions"].get<std::string>());
    if (j.contains("LoadFormat") && !j["LoadFormat"].is_null()) v.SetLoadFormat(j["LoadFormat"].get<std::string>());
    if (j.contains("OnlyLoadDocumentProperties") && !j["OnlyLoadDocumentProperties"].is_null()) v.SetOnlyLoadDocumentProperties(j["OnlyLoadDocumentProperties"].get<std::string>());
    if (j.contains("ParsingFormulaOnOpen") && !j["ParsingFormulaOnOpen"].is_null()) v.SetParsingFormulaOnOpen(j["ParsingFormulaOnOpen"].get<std::string>());
    if (j.contains("Password") && !j["Password"].is_null()) v.SetPassword(j["Password"].get<std::string>());
    if (j.contains("Region") && !j["Region"].is_null()) v.SetRegion(j["Region"].get<std::string>());
    if (j.contains("StandardFont") && !j["StandardFont"].is_null()) v.SetStandardFont(j["StandardFont"].get<std::string>());
    if (j.contains("StandardFontSize") && !j["StandardFontSize"].is_null()) v.SetStandardFontSize(j["StandardFontSize"].get<double>());
}

} // namespace Aspose::Cells::Cloud
