#include "aspose/cells/cloud/model/WorkbookSettings.h"
#include "aspose/cells/cloud/model/FormulaSettings.h"
#include "aspose/cells/cloud/model/GlobalizationSettings.h"
#include "aspose/cells/cloud/model/WriteProtection.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WorkbookSettings::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_autoCompressPictures.has_value()) j["AutoCompressPictures"] = _autoCompressPictures.value();
    if (_autoRecover.has_value()) j["AutoRecover"] = _autoRecover.value();
    if (!_buildVersion.empty()) j["BuildVersion"] = _buildVersion;
    if (!_calcMode.empty()) j["CalcMode"] = _calcMode;
    if (!_calculationId.empty()) j["CalculationId"] = _calculationId;
    if (_checkComptiliblity.has_value()) j["CheckComptiliblity"] = _checkComptiliblity.value();
    if (_checkExcelRestriction.has_value()) j["CheckExcelRestriction"] = _checkExcelRestriction.value();
    if (_crashSave.has_value()) j["CrashSave"] = _crashSave.value();
    if (_createCalcChain.has_value()) j["CreateCalcChain"] = _createCalcChain.value();
    if (_dataExtractLoad.has_value()) j["DataExtractLoad"] = _dataExtractLoad.value();
    if (_date1904.has_value()) j["Date1904"] = _date1904.value();
    if (!_displayDrawingObjects.empty()) j["DisplayDrawingObjects"] = _displayDrawingObjects;
    if (_enableMacros.has_value()) j["EnableMacros"] = _enableMacros.value();
    if (_firstVisibleTab.has_value()) j["FirstVisibleTab"] = _firstVisibleTab.value();
    if (_hidePivotFieldList.has_value()) j["HidePivotFieldList"] = _hidePivotFieldList.value();
    if (_isDefaultEncrypted.has_value()) j["IsDefaultEncrypted"] = _isDefaultEncrypted.value();
    if (_isHidden.has_value()) j["IsHidden"] = _isHidden.value();
    if (_isHScrollBarVisible.has_value()) j["IsHScrollBarVisible"] = _isHScrollBarVisible.value();
    if (_isMinimized.has_value()) j["IsMinimized"] = _isMinimized.value();
    if (_isVScrollBarVisible.has_value()) j["IsVScrollBarVisible"] = _isVScrollBarVisible.value();
    if (_iteration.has_value()) j["Iteration"] = _iteration.value();
    if (!_languageCode.empty()) j["LanguageCode"] = _languageCode;
    if (_maxChange.has_value()) j["MaxChange"] = _maxChange.value();
    if (_maxIteration.has_value()) j["MaxIteration"] = _maxIteration.value();
    if (!_memorySetting.empty()) j["MemorySetting"] = _memorySetting;
    if (!_numberDecimalSeparator.empty()) j["NumberDecimalSeparator"] = _numberDecimalSeparator;
    if (!_numberGroupSeparator.empty()) j["NumberGroupSeparator"] = _numberGroupSeparator;
    if (_parsingFormulaOnOpen.has_value()) j["ParsingFormulaOnOpen"] = _parsingFormulaOnOpen.value();
    if (_precisionAsDisplayed.has_value()) j["PrecisionAsDisplayed"] = _precisionAsDisplayed.value();
    if (_recalculateBeforeSave.has_value()) j["RecalculateBeforeSave"] = _recalculateBeforeSave.value();
    if (_reCalculateOnOpen.has_value()) j["ReCalculateOnOpen"] = _reCalculateOnOpen.value();
    if (_recommendReadOnly.has_value()) j["RecommendReadOnly"] = _recommendReadOnly.value();
    if (!_region.empty()) j["Region"] = _region;
    if (_removePersonalInformation.has_value()) j["RemovePersonalInformation"] = _removePersonalInformation.value();
    if (_repairLoad.has_value()) j["RepairLoad"] = _repairLoad.value();
    if (_shared.has_value()) j["Shared"] = _shared.value();
    if (_sheetTabBarWidth.has_value()) j["SheetTabBarWidth"] = _sheetTabBarWidth.value();
    if (_showTabs.has_value()) j["ShowTabs"] = _showTabs.value();
    if (_updateAdjacentCellsBorder.has_value()) j["UpdateAdjacentCellsBorder"] = _updateAdjacentCellsBorder.value();
    if (!_updateLinksType.empty()) j["UpdateLinksType"] = _updateLinksType;
    if (_windowHeight.has_value()) j["WindowHeight"] = _windowHeight.value();
    if (_windowLeft.has_value()) j["WindowLeft"] = _windowLeft.value();
    if (_windowTop.has_value()) j["WindowTop"] = _windowTop.value();
    if (_windowWidth.has_value()) j["WindowWidth"] = _windowWidth.value();
    if (!_author.empty()) j["Author"] = _author;
    if (_checkCustomNumberFormat.has_value()) j["CheckCustomNumberFormat"] = _checkCustomNumberFormat.value();
    if (!_protectionType.empty()) j["ProtectionType"] = _protectionType;
    if (_globalizationSettings) j["GlobalizationSettings"] = *_globalizationSettings;
    if (!_password.empty()) j["Password"] = _password;
    if (_writeProtection) j["WriteProtection"] = *_writeProtection;
    if (_isEncrypted.has_value()) j["IsEncrypted"] = _isEncrypted.value();
    if (_isProtected.has_value()) j["IsProtected"] = _isProtected.value();
    if (_maxRow.has_value()) j["MaxRow"] = _maxRow.value();
    if (_maxColumn.has_value()) j["MaxColumn"] = _maxColumn.value();
    if (_significantDigits.has_value()) j["SignificantDigits"] = _significantDigits.value();
    if (_checkCompatibility.has_value()) j["CheckCompatibility"] = _checkCompatibility.value();
    if (!_paperSize.empty()) j["PaperSize"] = _paperSize;
    if (_maxRowsOfSharedFormula.has_value()) j["MaxRowsOfSharedFormula"] = _maxRowsOfSharedFormula.value();
    if (!_compliance.empty()) j["Compliance"] = _compliance;
    if (_quotePrefixToStyle.has_value()) j["QuotePrefixToStyle"] = _quotePrefixToStyle.value();
    if (_formulaSettings) j["FormulaSettings"] = *_formulaSettings;
    if (_forceFullCalculate.has_value()) j["ForceFullCalculate"] = _forceFullCalculate.value();
    return j;
}

void to_json(nlohmann::json& j, const WorkbookSettings& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WorkbookSettings& v) {
    if (j.contains("AutoCompressPictures") && !j["AutoCompressPictures"].is_null()) v.SetAutoCompressPictures(j["AutoCompressPictures"].get<bool>());
    if (j.contains("AutoRecover") && !j["AutoRecover"].is_null()) v.SetAutoRecover(j["AutoRecover"].get<bool>());
    if (j.contains("BuildVersion") && !j["BuildVersion"].is_null()) v.SetBuildVersion(j["BuildVersion"].get<std::string>());
    if (j.contains("CalcMode") && !j["CalcMode"].is_null()) v.SetCalcMode(j["CalcMode"].get<std::string>());
    if (j.contains("CalculationId") && !j["CalculationId"].is_null()) v.SetCalculationId(j["CalculationId"].get<std::string>());
    if (j.contains("CheckComptiliblity") && !j["CheckComptiliblity"].is_null()) v.SetCheckComptiliblity(j["CheckComptiliblity"].get<bool>());
    if (j.contains("CheckExcelRestriction") && !j["CheckExcelRestriction"].is_null()) v.SetCheckExcelRestriction(j["CheckExcelRestriction"].get<bool>());
    if (j.contains("CrashSave") && !j["CrashSave"].is_null()) v.SetCrashSave(j["CrashSave"].get<bool>());
    if (j.contains("CreateCalcChain") && !j["CreateCalcChain"].is_null()) v.SetCreateCalcChain(j["CreateCalcChain"].get<bool>());
    if (j.contains("DataExtractLoad") && !j["DataExtractLoad"].is_null()) v.SetDataExtractLoad(j["DataExtractLoad"].get<bool>());
    if (j.contains("Date1904") && !j["Date1904"].is_null()) v.SetDate1904(j["Date1904"].get<bool>());
    if (j.contains("DisplayDrawingObjects") && !j["DisplayDrawingObjects"].is_null()) v.SetDisplayDrawingObjects(j["DisplayDrawingObjects"].get<std::string>());
    if (j.contains("EnableMacros") && !j["EnableMacros"].is_null()) v.SetEnableMacros(j["EnableMacros"].get<bool>());
    if (j.contains("FirstVisibleTab") && !j["FirstVisibleTab"].is_null()) v.SetFirstVisibleTab(j["FirstVisibleTab"].get<int32_t>());
    if (j.contains("HidePivotFieldList") && !j["HidePivotFieldList"].is_null()) v.SetHidePivotFieldList(j["HidePivotFieldList"].get<bool>());
    if (j.contains("IsDefaultEncrypted") && !j["IsDefaultEncrypted"].is_null()) v.SetIsDefaultEncrypted(j["IsDefaultEncrypted"].get<bool>());
    if (j.contains("IsHidden") && !j["IsHidden"].is_null()) v.SetIsHidden(j["IsHidden"].get<bool>());
    if (j.contains("IsHScrollBarVisible") && !j["IsHScrollBarVisible"].is_null()) v.SetIsHScrollBarVisible(j["IsHScrollBarVisible"].get<bool>());
    if (j.contains("IsMinimized") && !j["IsMinimized"].is_null()) v.SetIsMinimized(j["IsMinimized"].get<bool>());
    if (j.contains("IsVScrollBarVisible") && !j["IsVScrollBarVisible"].is_null()) v.SetIsVScrollBarVisible(j["IsVScrollBarVisible"].get<bool>());
    if (j.contains("Iteration") && !j["Iteration"].is_null()) v.SetIteration(j["Iteration"].get<bool>());
    if (j.contains("LanguageCode") && !j["LanguageCode"].is_null()) v.SetLanguageCode(j["LanguageCode"].get<std::string>());
    if (j.contains("MaxChange") && !j["MaxChange"].is_null()) v.SetMaxChange(j["MaxChange"].get<double>());
    if (j.contains("MaxIteration") && !j["MaxIteration"].is_null()) v.SetMaxIteration(j["MaxIteration"].get<int32_t>());
    if (j.contains("MemorySetting") && !j["MemorySetting"].is_null()) v.SetMemorySetting(j["MemorySetting"].get<std::string>());
    if (j.contains("NumberDecimalSeparator") && !j["NumberDecimalSeparator"].is_null()) v.SetNumberDecimalSeparator(j["NumberDecimalSeparator"].get<std::string>());
    if (j.contains("NumberGroupSeparator") && !j["NumberGroupSeparator"].is_null()) v.SetNumberGroupSeparator(j["NumberGroupSeparator"].get<std::string>());
    if (j.contains("ParsingFormulaOnOpen") && !j["ParsingFormulaOnOpen"].is_null()) v.SetParsingFormulaOnOpen(j["ParsingFormulaOnOpen"].get<bool>());
    if (j.contains("PrecisionAsDisplayed") && !j["PrecisionAsDisplayed"].is_null()) v.SetPrecisionAsDisplayed(j["PrecisionAsDisplayed"].get<bool>());
    if (j.contains("RecalculateBeforeSave") && !j["RecalculateBeforeSave"].is_null()) v.SetRecalculateBeforeSave(j["RecalculateBeforeSave"].get<bool>());
    if (j.contains("ReCalculateOnOpen") && !j["ReCalculateOnOpen"].is_null()) v.SetReCalculateOnOpen(j["ReCalculateOnOpen"].get<bool>());
    if (j.contains("RecommendReadOnly") && !j["RecommendReadOnly"].is_null()) v.SetRecommendReadOnly(j["RecommendReadOnly"].get<bool>());
    if (j.contains("Region") && !j["Region"].is_null()) v.SetRegion(j["Region"].get<std::string>());
    if (j.contains("RemovePersonalInformation") && !j["RemovePersonalInformation"].is_null()) v.SetRemovePersonalInformation(j["RemovePersonalInformation"].get<bool>());
    if (j.contains("RepairLoad") && !j["RepairLoad"].is_null()) v.SetRepairLoad(j["RepairLoad"].get<bool>());
    if (j.contains("Shared") && !j["Shared"].is_null()) v.SetShared(j["Shared"].get<bool>());
    if (j.contains("SheetTabBarWidth") && !j["SheetTabBarWidth"].is_null()) v.SetSheetTabBarWidth(j["SheetTabBarWidth"].get<int32_t>());
    if (j.contains("ShowTabs") && !j["ShowTabs"].is_null()) v.SetShowTabs(j["ShowTabs"].get<bool>());
    if (j.contains("UpdateAdjacentCellsBorder") && !j["UpdateAdjacentCellsBorder"].is_null()) v.SetUpdateAdjacentCellsBorder(j["UpdateAdjacentCellsBorder"].get<bool>());
    if (j.contains("UpdateLinksType") && !j["UpdateLinksType"].is_null()) v.SetUpdateLinksType(j["UpdateLinksType"].get<std::string>());
    if (j.contains("WindowHeight") && !j["WindowHeight"].is_null()) v.SetWindowHeight(j["WindowHeight"].get<double>());
    if (j.contains("WindowLeft") && !j["WindowLeft"].is_null()) v.SetWindowLeft(j["WindowLeft"].get<double>());
    if (j.contains("WindowTop") && !j["WindowTop"].is_null()) v.SetWindowTop(j["WindowTop"].get<double>());
    if (j.contains("WindowWidth") && !j["WindowWidth"].is_null()) v.SetWindowWidth(j["WindowWidth"].get<double>());
    if (j.contains("Author") && !j["Author"].is_null()) v.SetAuthor(j["Author"].get<std::string>());
    if (j.contains("CheckCustomNumberFormat") && !j["CheckCustomNumberFormat"].is_null()) v.SetCheckCustomNumberFormat(j["CheckCustomNumberFormat"].get<bool>());
    if (j.contains("ProtectionType") && !j["ProtectionType"].is_null()) v.SetProtectionType(j["ProtectionType"].get<std::string>());
    if (j.contains("GlobalizationSettings") && !j["GlobalizationSettings"].is_null()) v.SetGlobalizationSettings(std::make_shared<GlobalizationSettings>(j["GlobalizationSettings"].get<GlobalizationSettings>()));
    if (j.contains("Password") && !j["Password"].is_null()) v.SetPassword(j["Password"].get<std::string>());
    if (j.contains("WriteProtection") && !j["WriteProtection"].is_null()) v.SetWriteProtection(std::make_shared<WriteProtection>(j["WriteProtection"].get<WriteProtection>()));
    if (j.contains("IsEncrypted") && !j["IsEncrypted"].is_null()) v.SetIsEncrypted(j["IsEncrypted"].get<bool>());
    if (j.contains("IsProtected") && !j["IsProtected"].is_null()) v.SetIsProtected(j["IsProtected"].get<bool>());
    if (j.contains("MaxRow") && !j["MaxRow"].is_null()) v.SetMaxRow(j["MaxRow"].get<int32_t>());
    if (j.contains("MaxColumn") && !j["MaxColumn"].is_null()) v.SetMaxColumn(j["MaxColumn"].get<int32_t>());
    if (j.contains("SignificantDigits") && !j["SignificantDigits"].is_null()) v.SetSignificantDigits(j["SignificantDigits"].get<int32_t>());
    if (j.contains("CheckCompatibility") && !j["CheckCompatibility"].is_null()) v.SetCheckCompatibility(j["CheckCompatibility"].get<bool>());
    if (j.contains("PaperSize") && !j["PaperSize"].is_null()) v.SetPaperSize(j["PaperSize"].get<std::string>());
    if (j.contains("MaxRowsOfSharedFormula") && !j["MaxRowsOfSharedFormula"].is_null()) v.SetMaxRowsOfSharedFormula(j["MaxRowsOfSharedFormula"].get<int32_t>());
    if (j.contains("Compliance") && !j["Compliance"].is_null()) v.SetCompliance(j["Compliance"].get<std::string>());
    if (j.contains("QuotePrefixToStyle") && !j["QuotePrefixToStyle"].is_null()) v.SetQuotePrefixToStyle(j["QuotePrefixToStyle"].get<bool>());
    if (j.contains("FormulaSettings") && !j["FormulaSettings"].is_null()) v.SetFormulaSettings(std::make_shared<FormulaSettings>(j["FormulaSettings"].get<FormulaSettings>()));
    if (j.contains("ForceFullCalculate") && !j["ForceFullCalculate"].is_null()) v.SetForceFullCalculate(j["ForceFullCalculate"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
