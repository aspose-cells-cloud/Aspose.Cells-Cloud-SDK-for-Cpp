#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class FormulaSettings;
class GlobalizationSettings;
class WriteProtection;

/// WorkbookSettings Represents all settings of the workbook.
class WorkbookSettings {
public:
    virtual ~WorkbookSettings() = default;
    virtual nlohmann::json ToJson() const;
    /// Specifies a boolean value that indicates the application automatically compressed pictures in the workbook.
    const std::optional<bool>& GetAutoCompressPictures() const { return _autoCompressPictures; }
    void SetAutoCompressPictures(std::optional<bool> value) { _autoCompressPictures = std::move(value); }
    void SetAutoCompressPictures(bool value) { _autoCompressPictures = value; }

    /// Indicates whether the file is mark for auto-recovery.
    const std::optional<bool>& GetAutoRecover() const { return _autoRecover; }
    void SetAutoRecover(std::optional<bool> value) { _autoRecover = std::move(value); }
    void SetAutoRecover(bool value) { _autoRecover = value; }

    /// Specifies the incremental public release of the application.
    const std::string& GetBuildVersion() const { return _buildVersion; }
    void SetBuildVersion(const std::string& value) { _buildVersion = value; }

    /// It specifies whether to calculate formulas manually, automatically or automatically except for multiple table operations.
    const std::string& GetCalcMode() const { return _calcMode; }
    void SetCalcMode(const std::string& value) { _calcMode = value; }

    /// Specifies the version of the calculation engine used to calculate values in the workbook.
    const std::string& GetCalculationId() const { return _calculationId; }
    void SetCalculationId(const std::string& value) { _calculationId = value; }

    /// Indicates whether check comptiliblity when saving workbook. Remarks: The default value is true.
    const std::optional<bool>& GetCheckComptiliblity() const { return _checkComptiliblity; }
    void SetCheckComptiliblity(std::optional<bool> value) { _checkComptiliblity = std::move(value); }
    void SetCheckComptiliblity(bool value) { _checkComptiliblity = value; }

    /// Whether check restriction of excel file when user modify cells related objects. For example, excel does not allow inputting string value longer than 32K. When you input a value longer than 32K such as by Cell.PutValue(string), if this property is true, you will get an Exception. If this property is false, we will accept your input string value as the cell's value so that later you can output the complete string value for other file formats such as CSV. However, if you have set such kind of value that is invalid for excel file format, you should not save the workbook as excel file format later. Otherwise there may be unexpected error for the generated excel file.
    const std::optional<bool>& GetCheckExcelRestriction() const { return _checkExcelRestriction; }
    void SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); }
    void SetCheckExcelRestriction(bool value) { _checkExcelRestriction = value; }

    /// indicates whether the application last saved the workbook file after a crash.
    const std::optional<bool>& GetCrashSave() const { return _crashSave; }
    void SetCrashSave(std::optional<bool> value) { _crashSave = std::move(value); }
    void SetCrashSave(bool value) { _crashSave = value; }

    /// Whether creates calculated formulas chain. Default is false.
    const std::optional<bool>& GetCreateCalcChain() const { return _createCalcChain; }
    void SetCreateCalcChain(std::optional<bool> value) { _createCalcChain = std::move(value); }
    void SetCreateCalcChain(bool value) { _createCalcChain = value; }

    /// indicates whether the application last opened the workbook for data recovery.
    const std::optional<bool>& GetDataExtractLoad() const { return _dataExtractLoad; }
    void SetDataExtractLoad(std::optional<bool> value) { _dataExtractLoad = std::move(value); }
    void SetDataExtractLoad(bool value) { _dataExtractLoad = value; }

    /// Gets or sets a value which represents if the workbook uses the 1904 date system.
    const std::optional<bool>& GetDate1904() const { return _date1904; }
    void SetDate1904(std::optional<bool> value) { _date1904 = std::move(value); }
    void SetDate1904(bool value) { _date1904 = value; }

    /// Indicates whether and how to show objects in the workbook.
    const std::string& GetDisplayDrawingObjects() const { return _displayDrawingObjects; }
    void SetDisplayDrawingObjects(const std::string& value) { _displayDrawingObjects = value; }

    /// Enable macros;
    const std::optional<bool>& GetEnableMacros() const { return _enableMacros; }
    void SetEnableMacros(std::optional<bool> value) { _enableMacros = std::move(value); }
    void SetEnableMacros(bool value) { _enableMacros = value; }

    /// Gets or sets the first visible worksheet tab.
    const std::optional<int32_t>& GetFirstVisibleTab() const { return _firstVisibleTab; }
    void SetFirstVisibleTab(std::optional<int32_t> value) { _firstVisibleTab = std::move(value); }
    void SetFirstVisibleTab(int32_t value) { _firstVisibleTab = value; }

    /// Gets and sets whether hide the field list for the PivotTable.
    const std::optional<bool>& GetHidePivotFieldList() const { return _hidePivotFieldList; }
    void SetHidePivotFieldList(std::optional<bool> value) { _hidePivotFieldList = std::move(value); }
    void SetHidePivotFieldList(bool value) { _hidePivotFieldList = value; }

    /// Indicates whether encrypting the workbook with default password if Structure and Windows of the workbook are locked.
    const std::optional<bool>& GetIsDefaultEncrypted() const { return _isDefaultEncrypted; }
    void SetIsDefaultEncrypted(std::optional<bool> value) { _isDefaultEncrypted = std::move(value); }
    void SetIsDefaultEncrypted(bool value) { _isDefaultEncrypted = value; }

    /// Indicates whether this workbook is hidden.
    const std::optional<bool>& GetIsHidden() const { return _isHidden; }
    void SetIsHidden(std::optional<bool> value) { _isHidden = std::move(value); }
    void SetIsHidden(bool value) { _isHidden = value; }

    /// Gets or sets a value indicating whether the generated spreadsheet will contain a horizontal scroll bar.
    const std::optional<bool>& GetIsHScrollBarVisible() const { return _isHScrollBarVisible; }
    void SetIsHScrollBarVisible(std::optional<bool> value) { _isHScrollBarVisible = std::move(value); }
    void SetIsHScrollBarVisible(bool value) { _isHScrollBarVisible = value; }

    /// Represents whether the generated spreadsheet will be opened Minimized.
    const std::optional<bool>& GetIsMinimized() const { return _isMinimized; }
    void SetIsMinimized(std::optional<bool> value) { _isMinimized = std::move(value); }
    void SetIsMinimized(bool value) { _isMinimized = value; }

    /// Gets or sets a value indicating whether the generated spreadsheet will contain a vertical scroll bar.
    const std::optional<bool>& GetIsVScrollBarVisible() const { return _isVScrollBarVisible; }
    void SetIsVScrollBarVisible(std::optional<bool> value) { _isVScrollBarVisible = std::move(value); }
    void SetIsVScrollBarVisible(bool value) { _isVScrollBarVisible = value; }

    /// Indicates whether enable iterative calculation to resolve circular references.
    const std::optional<bool>& GetIteration() const { return _iteration; }
    void SetIteration(std::optional<bool> value) { _iteration = std::move(value); }
    void SetIteration(bool value) { _iteration = value; }

    /// Gets or sets the user interface language of the Workbook version based on CountryCode that has saved the file.
    const std::string& GetLanguageCode() const { return _languageCode; }
    void SetLanguageCode(const std::string& value) { _languageCode = value; }

    /// Returns or sets the maximum number of change to resolve a circular reference.
    const std::optional<double>& GetMaxChange() const { return _maxChange; }
    void SetMaxChange(std::optional<double> value) { _maxChange = std::move(value); }
    void SetMaxChange(double value) { _maxChange = value; }

    /// Returns or sets the maximum number of iterations to resolve a circular reference.
    const std::optional<int32_t>& GetMaxIteration() const { return _maxIteration; }
    void SetMaxIteration(std::optional<int32_t> value) { _maxIteration = std::move(value); }
    void SetMaxIteration(int32_t value) { _maxIteration = value; }

    /// Gets or sets the memory usage options. The new option will be taken as the default option for newly created worksheets but does not take effect for existing worksheets.
    const std::string& GetMemorySetting() const { return _memorySetting; }
    void SetMemorySetting(const std::string& value) { _memorySetting = value; }

    /// Gets or sets the decimal separator for formatting/parsing numeric values. Default is the decimal separator of current Region.
    const std::string& GetNumberDecimalSeparator() const { return _numberDecimalSeparator; }
    void SetNumberDecimalSeparator(const std::string& value) { _numberDecimalSeparator = value; }

    /// Gets or sets the character that separates groups of digits to the left of the decimal in numeric values. Default is the group separator of current Region.
    const std::string& GetNumberGroupSeparator() const { return _numberGroupSeparator; }
    void SetNumberGroupSeparator(const std::string& value) { _numberGroupSeparator = value; }

    /// Indicates whether parsing the formula when reading the file.
    const std::optional<bool>& GetParsingFormulaOnOpen() const { return _parsingFormulaOnOpen; }
    void SetParsingFormulaOnOpen(std::optional<bool> value) { _parsingFormulaOnOpen = std::move(value); }
    void SetParsingFormulaOnOpen(bool value) { _parsingFormulaOnOpen = value; }

    /// True if calculations in this workbook will be done using only the precision of the numbers as they're displayed
    const std::optional<bool>& GetPrecisionAsDisplayed() const { return _precisionAsDisplayed; }
    void SetPrecisionAsDisplayed(std::optional<bool> value) { _precisionAsDisplayed = std::move(value); }
    void SetPrecisionAsDisplayed(bool value) { _precisionAsDisplayed = value; }

    /// Indicates whether to recalculate before saving the document.
    const std::optional<bool>& GetRecalculateBeforeSave() const { return _recalculateBeforeSave; }
    void SetRecalculateBeforeSave(std::optional<bool> value) { _recalculateBeforeSave = std::move(value); }
    void SetRecalculateBeforeSave(bool value) { _recalculateBeforeSave = value; }

    /// Indicates whether re-calculate all formulas on opening file.
    const std::optional<bool>& GetReCalculateOnOpen() const { return _reCalculateOnOpen; }
    void SetReCalculateOnOpen(std::optional<bool> value) { _reCalculateOnOpen = std::move(value); }
    void SetReCalculateOnOpen(bool value) { _reCalculateOnOpen = value; }

    /// Indicates if the Read Only Recommended option is selected.
    const std::optional<bool>& GetRecommendReadOnly() const { return _recommendReadOnly; }
    void SetRecommendReadOnly(std::optional<bool> value) { _recommendReadOnly = std::move(value); }
    void SetRecommendReadOnly(bool value) { _recommendReadOnly = value; }

    /// Gets or sets the regional settings for workbook.
    const std::string& GetRegion() const { return _region; }
    void SetRegion(const std::string& value) { _region = value; }

    /// True if personal information can be removed from the specified workbook.
    const std::optional<bool>& GetRemovePersonalInformation() const { return _removePersonalInformation; }
    void SetRemovePersonalInformation(std::optional<bool> value) { _removePersonalInformation = std::move(value); }
    void SetRemovePersonalInformation(bool value) { _removePersonalInformation = value; }

    /// Indicates whether the application last opened the workbook in safe or repair mode.
    const std::optional<bool>& GetRepairLoad() const { return _repairLoad; }
    void SetRepairLoad(std::optional<bool> value) { _repairLoad = std::move(value); }
    void SetRepairLoad(bool value) { _repairLoad = value; }

    /// Gets or sets a value that indicates whether the Workbook is shared.
    const std::optional<bool>& GetShared() const { return _shared; }
    void SetShared(std::optional<bool> value) { _shared = std::move(value); }
    void SetShared(bool value) { _shared = value; }

    /// Width of worksheet tab bar (in 1/1000 of window width).
    const std::optional<int32_t>& GetSheetTabBarWidth() const { return _sheetTabBarWidth; }
    void SetSheetTabBarWidth(std::optional<int32_t> value) { _sheetTabBarWidth = std::move(value); }
    void SetSheetTabBarWidth(int32_t value) { _sheetTabBarWidth = value; }

    /// Get or sets a value whether the Workbook tabs are displayed.
    const std::optional<bool>& GetShowTabs() const { return _showTabs; }
    void SetShowTabs(std::optional<bool> value) { _showTabs = std::move(value); }
    void SetShowTabs(bool value) { _showTabs = value; }

    /// Indicates whether update adjacent cells' border.
    const std::optional<bool>& GetUpdateAdjacentCellsBorder() const { return _updateAdjacentCellsBorder; }
    void SetUpdateAdjacentCellsBorder(std::optional<bool> value) { _updateAdjacentCellsBorder = std::move(value); }
    void SetUpdateAdjacentCellsBorder(bool value) { _updateAdjacentCellsBorder = value; }

    /// Gets and sets how updates external links when the workbook is opened.
    const std::string& GetUpdateLinksType() const { return _updateLinksType; }
    void SetUpdateLinksType(const std::string& value) { _updateLinksType = value; }

    /// The height of the window, in unit of point.
    const std::optional<double>& GetWindowHeight() const { return _windowHeight; }
    void SetWindowHeight(std::optional<double> value) { _windowHeight = std::move(value); }
    void SetWindowHeight(double value) { _windowHeight = value; }

    /// The distance from the left edge of the client area to the left edge of the window, in unit of point.
    const std::optional<double>& GetWindowLeft() const { return _windowLeft; }
    void SetWindowLeft(std::optional<double> value) { _windowLeft = std::move(value); }
    void SetWindowLeft(double value) { _windowLeft = value; }

    /// The distance from the top edge of the client area to the top edge of the window, in unit of point.
    const std::optional<double>& GetWindowTop() const { return _windowTop; }
    void SetWindowTop(std::optional<double> value) { _windowTop = std::move(value); }
    void SetWindowTop(double value) { _windowTop = value; }

    /// The width of the window, in unit of point.
    const std::optional<double>& GetWindowWidth() const { return _windowWidth; }
    void SetWindowWidth(std::optional<double> value) { _windowWidth = std::move(value); }
    void SetWindowWidth(double value) { _windowWidth = value; }

    /// Gets and sets the author of the file.
    const std::string& GetAuthor() const { return _author; }
    void SetAuthor(const std::string& value) { _author = value; }

    /// Indicates whether checking custom number format when setting Style.Custom.
    const std::optional<bool>& GetCheckCustomNumberFormat() const { return _checkCustomNumberFormat; }
    void SetCheckCustomNumberFormat(std::optional<bool> value) { _checkCustomNumberFormat = std::move(value); }
    void SetCheckCustomNumberFormat(bool value) { _checkCustomNumberFormat = value; }

    /// Gets the protection type of the workbook.
    const std::string& GetProtectionType() const { return _protectionType; }
    void SetProtectionType(const std::string& value) { _protectionType = value; }

    /// Gets and sets the globalization settings.
    std::shared_ptr<GlobalizationSettings> GetGlobalizationSettings() const { return _globalizationSettings; }
    void SetGlobalizationSettings(std::shared_ptr<GlobalizationSettings> value) { _globalizationSettings = std::move(value); }

    /// Represents Workbook file encryption password.
    const std::string& GetPassword() const { return _password; }
    void SetPassword(const std::string& value) { _password = value; }

    /// Provides access to the workbook write protection options.
    std::shared_ptr<WriteProtection> GetWriteProtection() const { return _writeProtection; }
    void SetWriteProtection(std::shared_ptr<WriteProtection> value) { _writeProtection = std::move(value); }

    /// Gets a value that indicates whether a password is required to open this workbook.
    const std::optional<bool>& GetIsEncrypted() const { return _isEncrypted; }
    void SetIsEncrypted(std::optional<bool> value) { _isEncrypted = std::move(value); }
    void SetIsEncrypted(bool value) { _isEncrypted = value; }

    /// Gets a value that indicates whether the structure or window of the Workbook is protected.
    const std::optional<bool>& GetIsProtected() const { return _isProtected; }
    void SetIsProtected(std::optional<bool> value) { _isProtected = std::move(value); }
    void SetIsProtected(bool value) { _isProtected = value; }

    /// Gets the max row index, zero-based.
    const std::optional<int32_t>& GetMaxRow() const { return _maxRow; }
    void SetMaxRow(std::optional<int32_t> value) { _maxRow = std::move(value); }
    void SetMaxRow(int32_t value) { _maxRow = value; }

    /// Gets the max column index, zero-based.
    const std::optional<int32_t>& GetMaxColumn() const { return _maxColumn; }
    void SetMaxColumn(std::optional<int32_t> value) { _maxColumn = std::move(value); }
    void SetMaxColumn(int32_t value) { _maxColumn = value; }

    /// Gets and sets the number of significant digits. The default value is .
    const std::optional<int32_t>& GetSignificantDigits() const { return _significantDigits; }
    void SetSignificantDigits(std::optional<int32_t> value) { _significantDigits = std::move(value); }
    void SetSignificantDigits(int32_t value) { _significantDigits = value; }

    /// Indicates whether check compatibility with earlier versions when saving workbook.
    const std::optional<bool>& GetCheckCompatibility() const { return _checkCompatibility; }
    void SetCheckCompatibility(std::optional<bool> value) { _checkCompatibility = std::move(value); }
    void SetCheckCompatibility(bool value) { _checkCompatibility = value; }

    /// Gets and sets the default print paper size.
    const std::string& GetPaperSize() const { return _paperSize; }
    void SetPaperSize(const std::string& value) { _paperSize = value; }

    /// Gets and sets the max row number of shared formula.
    const std::optional<int32_t>& GetMaxRowsOfSharedFormula() const { return _maxRowsOfSharedFormula; }
    void SetMaxRowsOfSharedFormula(std::optional<int32_t> value) { _maxRowsOfSharedFormula = std::move(value); }
    void SetMaxRowsOfSharedFormula(int32_t value) { _maxRowsOfSharedFormula = value; }

    /// Specifies the OOXML version for the output document. The default value is Ecma376_2006.
    const std::string& GetCompliance() const { return _compliance; }
    void SetCompliance(const std::string& value) { _compliance = value; }

    /// Indicates whether setting  property when entering the string value(which starts  with single quote mark ) to the cell
    const std::optional<bool>& GetQuotePrefixToStyle() const { return _quotePrefixToStyle; }
    void SetQuotePrefixToStyle(std::optional<bool> value) { _quotePrefixToStyle = std::move(value); }
    void SetQuotePrefixToStyle(bool value) { _quotePrefixToStyle = value; }

    /// Gets the settings for formula-related features.
    std::shared_ptr<FormulaSettings> GetFormulaSettings() const { return _formulaSettings; }
    void SetFormulaSettings(std::shared_ptr<FormulaSettings> value) { _formulaSettings = std::move(value); }

    /// Fully calculates every time when a calculation is triggered.
    const std::optional<bool>& GetForceFullCalculate() const { return _forceFullCalculate; }
    void SetForceFullCalculate(std::optional<bool> value) { _forceFullCalculate = std::move(value); }
    void SetForceFullCalculate(bool value) { _forceFullCalculate = value; }

private:
    std::optional<bool> _autoCompressPictures;
    std::optional<bool> _autoRecover;
    std::string _buildVersion;
    std::string _calcMode;
    std::string _calculationId;
    std::optional<bool> _checkComptiliblity;
    std::optional<bool> _checkExcelRestriction;
    std::optional<bool> _crashSave;
    std::optional<bool> _createCalcChain;
    std::optional<bool> _dataExtractLoad;
    std::optional<bool> _date1904;
    std::string _displayDrawingObjects;
    std::optional<bool> _enableMacros;
    std::optional<int32_t> _firstVisibleTab;
    std::optional<bool> _hidePivotFieldList;
    std::optional<bool> _isDefaultEncrypted;
    std::optional<bool> _isHidden;
    std::optional<bool> _isHScrollBarVisible;
    std::optional<bool> _isMinimized;
    std::optional<bool> _isVScrollBarVisible;
    std::optional<bool> _iteration;
    std::string _languageCode;
    std::optional<double> _maxChange;
    std::optional<int32_t> _maxIteration;
    std::string _memorySetting;
    std::string _numberDecimalSeparator;
    std::string _numberGroupSeparator;
    std::optional<bool> _parsingFormulaOnOpen;
    std::optional<bool> _precisionAsDisplayed;
    std::optional<bool> _recalculateBeforeSave;
    std::optional<bool> _reCalculateOnOpen;
    std::optional<bool> _recommendReadOnly;
    std::string _region;
    std::optional<bool> _removePersonalInformation;
    std::optional<bool> _repairLoad;
    std::optional<bool> _shared;
    std::optional<int32_t> _sheetTabBarWidth;
    std::optional<bool> _showTabs;
    std::optional<bool> _updateAdjacentCellsBorder;
    std::string _updateLinksType;
    std::optional<double> _windowHeight;
    std::optional<double> _windowLeft;
    std::optional<double> _windowTop;
    std::optional<double> _windowWidth;
    std::string _author;
    std::optional<bool> _checkCustomNumberFormat;
    std::string _protectionType;
    std::shared_ptr<GlobalizationSettings> _globalizationSettings;
    std::string _password;
    std::shared_ptr<WriteProtection> _writeProtection;
    std::optional<bool> _isEncrypted;
    std::optional<bool> _isProtected;
    std::optional<int32_t> _maxRow;
    std::optional<int32_t> _maxColumn;
    std::optional<int32_t> _significantDigits;
    std::optional<bool> _checkCompatibility;
    std::string _paperSize;
    std::optional<int32_t> _maxRowsOfSharedFormula;
    std::string _compliance;
    std::optional<bool> _quotePrefixToStyle;
    std::shared_ptr<FormulaSettings> _formulaSettings;
    std::optional<bool> _forceFullCalculate;
};

void to_json(nlohmann::json& j, const WorkbookSettings& v);
void from_json(const nlohmann::json& j, WorkbookSettings& v);

} // namespace Aspose::Cells::Cloud
