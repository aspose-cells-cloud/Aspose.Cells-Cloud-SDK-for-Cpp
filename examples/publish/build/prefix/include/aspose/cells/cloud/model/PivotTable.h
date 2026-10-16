#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/PivotField.h"
#include "aspose/cells/cloud/model/PivotFilter.h"

namespace Aspose::Cells::Cloud {

class CellArea;

/// PivotTable Summary description for PivotTable.
class PivotTable : public LinkElement {
public:
    virtual ~PivotTable() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the description of the alt text
    const std::string& GetAltTextDescription() const { return _altTextDescription; }
    void SetAltTextDescription(const std::string& value) { _altTextDescription = value; }

    const std::string& GetAltTextTitle() const { return _altTextTitle; }
    void SetAltTextTitle(const std::string& value) { _altTextTitle = value; }

    const std::string& GetAutoFormatType() const { return _autoFormatType; }
    void SetAutoFormatType(const std::string& value) { _autoFormatType = value; }

    const std::vector<PivotField>& GetBaseFields() const { return _baseFields; }
    void SetBaseFields(std::vector<PivotField> value) { _baseFields = std::move(value); }

    const std::vector<PivotField>& GetColumnFields() const { return _columnFields; }
    void SetColumnFields(std::vector<PivotField> value) { _columnFields = std::move(value); }

    const std::optional<bool>& GetColumnGrand() const { return _columnGrand; }
    void SetColumnGrand(std::optional<bool> value) { _columnGrand = std::move(value); }
    void SetColumnGrand(bool value) { _columnGrand = value; }

    const std::string& GetColumnHeaderCaption() const { return _columnHeaderCaption; }
    void SetColumnHeaderCaption(const std::string& value) { _columnHeaderCaption = value; }

    std::shared_ptr<CellArea> GetColumnRange() const { return _columnRange; }
    void SetColumnRange(std::shared_ptr<CellArea> value) { _columnRange = std::move(value); }

    const std::optional<bool>& GetCustomListSort() const { return _customListSort; }
    void SetCustomListSort(std::optional<bool> value) { _customListSort = std::move(value); }
    void SetCustomListSort(bool value) { _customListSort = value; }

    std::shared_ptr<CellArea> GetDataBodyRange() const { return _dataBodyRange; }
    void SetDataBodyRange(std::shared_ptr<CellArea> value) { _dataBodyRange = std::move(value); }

    std::shared_ptr<PivotField> GetDataField() const { return _dataField; }
    void SetDataField(std::shared_ptr<PivotField> value) { _dataField = std::move(value); }

    const std::vector<PivotField>& GetDataFields() const { return _dataFields; }
    void SetDataFields(std::vector<PivotField> value) { _dataFields = std::move(value); }

    const std::vector<std::string>& GetDataSource() const { return _dataSource; }
    void SetDataSource(std::vector<std::string> value) { _dataSource = std::move(value); }

    const std::optional<bool>& GetDisplayErrorString() const { return _displayErrorString; }
    void SetDisplayErrorString(std::optional<bool> value) { _displayErrorString = std::move(value); }
    void SetDisplayErrorString(bool value) { _displayErrorString = value; }

    const std::optional<bool>& GetDisplayImmediateItems() const { return _displayImmediateItems; }
    void SetDisplayImmediateItems(std::optional<bool> value) { _displayImmediateItems = std::move(value); }
    void SetDisplayImmediateItems(bool value) { _displayImmediateItems = value; }

    const std::optional<bool>& GetDisplayNullString() const { return _displayNullString; }
    void SetDisplayNullString(std::optional<bool> value) { _displayNullString = std::move(value); }
    void SetDisplayNullString(bool value) { _displayNullString = value; }

    const std::optional<bool>& GetEnableDataValueEditing() const { return _enableDataValueEditing; }
    void SetEnableDataValueEditing(std::optional<bool> value) { _enableDataValueEditing = std::move(value); }
    void SetEnableDataValueEditing(bool value) { _enableDataValueEditing = value; }

    const std::optional<bool>& GetEnableDrilldown() const { return _enableDrilldown; }
    void SetEnableDrilldown(std::optional<bool> value) { _enableDrilldown = std::move(value); }
    void SetEnableDrilldown(bool value) { _enableDrilldown = value; }

    const std::optional<bool>& GetEnableFieldDialog() const { return _enableFieldDialog; }
    void SetEnableFieldDialog(std::optional<bool> value) { _enableFieldDialog = std::move(value); }
    void SetEnableFieldDialog(bool value) { _enableFieldDialog = value; }

    const std::optional<bool>& GetEnableFieldList() const { return _enableFieldList; }
    void SetEnableFieldList(std::optional<bool> value) { _enableFieldList = std::move(value); }
    void SetEnableFieldList(bool value) { _enableFieldList = value; }

    const std::optional<bool>& GetEnableWizard() const { return _enableWizard; }
    void SetEnableWizard(std::optional<bool> value) { _enableWizard = std::move(value); }
    void SetEnableWizard(bool value) { _enableWizard = value; }

    const std::string& GetErrorString() const { return _errorString; }
    void SetErrorString(const std::string& value) { _errorString = value; }

    const std::optional<bool>& GetFieldListSortAscending() const { return _fieldListSortAscending; }
    void SetFieldListSortAscending(std::optional<bool> value) { _fieldListSortAscending = std::move(value); }
    void SetFieldListSortAscending(bool value) { _fieldListSortAscending = value; }

    const std::string& GetGrandTotalName() const { return _grandTotalName; }
    void SetGrandTotalName(const std::string& value) { _grandTotalName = value; }

    const std::optional<bool>& GetHasBlankRows() const { return _hasBlankRows; }
    void SetHasBlankRows(std::optional<bool> value) { _hasBlankRows = std::move(value); }
    void SetHasBlankRows(bool value) { _hasBlankRows = value; }

    const std::optional<int32_t>& GetIndent() const { return _indent; }
    void SetIndent(std::optional<int32_t> value) { _indent = std::move(value); }
    void SetIndent(int32_t value) { _indent = value; }

    const std::optional<bool>& GetIsAutoFormat() const { return _isAutoFormat; }
    void SetIsAutoFormat(std::optional<bool> value) { _isAutoFormat = std::move(value); }
    void SetIsAutoFormat(bool value) { _isAutoFormat = value; }

    const std::optional<bool>& GetIsGridDropZones() const { return _isGridDropZones; }
    void SetIsGridDropZones(std::optional<bool> value) { _isGridDropZones = std::move(value); }
    void SetIsGridDropZones(bool value) { _isGridDropZones = value; }

    const std::optional<bool>& GetIsMultipleFieldFilters() const { return _isMultipleFieldFilters; }
    void SetIsMultipleFieldFilters(std::optional<bool> value) { _isMultipleFieldFilters = std::move(value); }
    void SetIsMultipleFieldFilters(bool value) { _isMultipleFieldFilters = value; }

    const std::optional<bool>& GetIsSelected() const { return _isSelected; }
    void SetIsSelected(std::optional<bool> value) { _isSelected = std::move(value); }
    void SetIsSelected(bool value) { _isSelected = value; }

    const std::optional<bool>& GetItemPrintTitles() const { return _itemPrintTitles; }
    void SetItemPrintTitles(std::optional<bool> value) { _itemPrintTitles = std::move(value); }
    void SetItemPrintTitles(bool value) { _itemPrintTitles = value; }

    const std::optional<bool>& GetManualUpdate() const { return _manualUpdate; }
    void SetManualUpdate(std::optional<bool> value) { _manualUpdate = std::move(value); }
    void SetManualUpdate(bool value) { _manualUpdate = value; }

    const std::optional<bool>& GetMergeLabels() const { return _mergeLabels; }
    void SetMergeLabels(std::optional<bool> value) { _mergeLabels = std::move(value); }
    void SetMergeLabels(bool value) { _mergeLabels = value; }

    const std::string& GetMissingItemsLimit() const { return _missingItemsLimit; }
    void SetMissingItemsLimit(const std::string& value) { _missingItemsLimit = value; }

    /// Represents pivot table name.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    const std::string& GetNullString() const { return _nullString; }
    void SetNullString(const std::string& value) { _nullString = value; }

    const std::string& GetPageFieldOrder() const { return _pageFieldOrder; }
    void SetPageFieldOrder(const std::string& value) { _pageFieldOrder = value; }

    const std::vector<PivotField>& GetPageFields() const { return _pageFields; }
    void SetPageFields(std::vector<PivotField> value) { _pageFields = std::move(value); }

    const std::optional<int32_t>& GetPageFieldWrapCount() const { return _pageFieldWrapCount; }
    void SetPageFieldWrapCount(std::optional<int32_t> value) { _pageFieldWrapCount = std::move(value); }
    void SetPageFieldWrapCount(int32_t value) { _pageFieldWrapCount = value; }

    const std::vector<PivotFilter>& GetPivotFilters() const { return _pivotFilters; }
    void SetPivotFilters(std::vector<PivotFilter> value) { _pivotFilters = std::move(value); }

    const std::string& GetPivotTableStyleName() const { return _pivotTableStyleName; }
    void SetPivotTableStyleName(const std::string& value) { _pivotTableStyleName = value; }

    const std::string& GetPivotTableStyleType() const { return _pivotTableStyleType; }
    void SetPivotTableStyleType(const std::string& value) { _pivotTableStyleType = value; }

    const std::optional<bool>& GetPreserveFormatting() const { return _preserveFormatting; }
    void SetPreserveFormatting(std::optional<bool> value) { _preserveFormatting = std::move(value); }
    void SetPreserveFormatting(bool value) { _preserveFormatting = value; }

    const std::optional<bool>& GetPrintDrill() const { return _printDrill; }
    void SetPrintDrill(std::optional<bool> value) { _printDrill = std::move(value); }
    void SetPrintDrill(bool value) { _printDrill = value; }

    const std::optional<bool>& GetPrintTitles() const { return _printTitles; }
    void SetPrintTitles(std::optional<bool> value) { _printTitles = std::move(value); }
    void SetPrintTitles(bool value) { _printTitles = value; }

    const std::optional<bool>& GetRefreshDataFlag() const { return _refreshDataFlag; }
    void SetRefreshDataFlag(std::optional<bool> value) { _refreshDataFlag = std::move(value); }
    void SetRefreshDataFlag(bool value) { _refreshDataFlag = value; }

    const std::optional<bool>& GetRefreshDataOnOpeningFile() const { return _refreshDataOnOpeningFile; }
    void SetRefreshDataOnOpeningFile(std::optional<bool> value) { _refreshDataOnOpeningFile = std::move(value); }
    void SetRefreshDataOnOpeningFile(bool value) { _refreshDataOnOpeningFile = value; }

    const std::vector<PivotField>& GetRowFields() const { return _rowFields; }
    void SetRowFields(std::vector<PivotField> value) { _rowFields = std::move(value); }

    const std::optional<bool>& GetRowGrand() const { return _rowGrand; }
    void SetRowGrand(std::optional<bool> value) { _rowGrand = std::move(value); }
    void SetRowGrand(bool value) { _rowGrand = value; }

    const std::string& GetRowHeaderCaption() const { return _rowHeaderCaption; }
    void SetRowHeaderCaption(const std::string& value) { _rowHeaderCaption = value; }

    std::shared_ptr<CellArea> GetRowRange() const { return _rowRange; }
    void SetRowRange(std::shared_ptr<CellArea> value) { _rowRange = std::move(value); }

    const std::optional<bool>& GetSaveData() const { return _saveData; }
    void SetSaveData(std::optional<bool> value) { _saveData = std::move(value); }
    void SetSaveData(bool value) { _saveData = value; }

    const std::optional<bool>& GetShowDataTips() const { return _showDataTips; }
    void SetShowDataTips(std::optional<bool> value) { _showDataTips = std::move(value); }
    void SetShowDataTips(bool value) { _showDataTips = value; }

    const std::optional<bool>& GetShowDrill() const { return _showDrill; }
    void SetShowDrill(std::optional<bool> value) { _showDrill = std::move(value); }
    void SetShowDrill(bool value) { _showDrill = value; }

    const std::optional<bool>& GetShowEmptyCol() const { return _showEmptyCol; }
    void SetShowEmptyCol(std::optional<bool> value) { _showEmptyCol = std::move(value); }
    void SetShowEmptyCol(bool value) { _showEmptyCol = value; }

    const std::optional<bool>& GetShowEmptyRow() const { return _showEmptyRow; }
    void SetShowEmptyRow(std::optional<bool> value) { _showEmptyRow = std::move(value); }
    void SetShowEmptyRow(bool value) { _showEmptyRow = value; }

    const std::optional<bool>& GetShowMemberPropertyTips() const { return _showMemberPropertyTips; }
    void SetShowMemberPropertyTips(std::optional<bool> value) { _showMemberPropertyTips = std::move(value); }
    void SetShowMemberPropertyTips(bool value) { _showMemberPropertyTips = value; }

    const std::optional<bool>& GetShowPivotStyleColumnHeader() const { return _showPivotStyleColumnHeader; }
    void SetShowPivotStyleColumnHeader(std::optional<bool> value) { _showPivotStyleColumnHeader = std::move(value); }
    void SetShowPivotStyleColumnHeader(bool value) { _showPivotStyleColumnHeader = value; }

    const std::optional<bool>& GetShowPivotStyleColumnStripes() const { return _showPivotStyleColumnStripes; }
    void SetShowPivotStyleColumnStripes(std::optional<bool> value) { _showPivotStyleColumnStripes = std::move(value); }
    void SetShowPivotStyleColumnStripes(bool value) { _showPivotStyleColumnStripes = value; }

    const std::optional<bool>& GetShowPivotStyleLastColumn() const { return _showPivotStyleLastColumn; }
    void SetShowPivotStyleLastColumn(std::optional<bool> value) { _showPivotStyleLastColumn = std::move(value); }
    void SetShowPivotStyleLastColumn(bool value) { _showPivotStyleLastColumn = value; }

    const std::optional<bool>& GetShowPivotStyleRowHeader() const { return _showPivotStyleRowHeader; }
    void SetShowPivotStyleRowHeader(std::optional<bool> value) { _showPivotStyleRowHeader = std::move(value); }
    void SetShowPivotStyleRowHeader(bool value) { _showPivotStyleRowHeader = value; }

    const std::optional<bool>& GetShowPivotStyleRowStripes() const { return _showPivotStyleRowStripes; }
    void SetShowPivotStyleRowStripes(std::optional<bool> value) { _showPivotStyleRowStripes = std::move(value); }
    void SetShowPivotStyleRowStripes(bool value) { _showPivotStyleRowStripes = value; }

    const std::optional<bool>& GetShowRowHeaderCaption() const { return _showRowHeaderCaption; }
    void SetShowRowHeaderCaption(std::optional<bool> value) { _showRowHeaderCaption = std::move(value); }
    void SetShowRowHeaderCaption(bool value) { _showRowHeaderCaption = value; }

    const std::optional<bool>& GetShowValuesRow() const { return _showValuesRow; }
    void SetShowValuesRow(std::optional<bool> value) { _showValuesRow = std::move(value); }
    void SetShowValuesRow(bool value) { _showValuesRow = value; }

    const std::optional<bool>& GetSubtotalHiddenPageItems() const { return _subtotalHiddenPageItems; }
    void SetSubtotalHiddenPageItems(std::optional<bool> value) { _subtotalHiddenPageItems = std::move(value); }
    void SetSubtotalHiddenPageItems(bool value) { _subtotalHiddenPageItems = value; }

    std::shared_ptr<CellArea> GetTableRange1() const { return _tableRange1; }
    void SetTableRange1(std::shared_ptr<CellArea> value) { _tableRange1 = std::move(value); }

    std::shared_ptr<CellArea> GetTableRange2() const { return _tableRange2; }
    void SetTableRange2(std::shared_ptr<CellArea> value) { _tableRange2 = std::move(value); }

    const std::string& GetTag() const { return _tag; }
    void SetTag(const std::string& value) { _tag = value; }

private:
    std::string _altTextDescription;
    std::string _altTextTitle;
    std::string _autoFormatType;
    std::vector<PivotField> _baseFields;
    std::vector<PivotField> _columnFields;
    std::optional<bool> _columnGrand;
    std::string _columnHeaderCaption;
    std::shared_ptr<CellArea> _columnRange;
    std::optional<bool> _customListSort;
    std::shared_ptr<CellArea> _dataBodyRange;
    std::shared_ptr<PivotField> _dataField;
    std::vector<PivotField> _dataFields;
    std::vector<std::string> _dataSource;
    std::optional<bool> _displayErrorString;
    std::optional<bool> _displayImmediateItems;
    std::optional<bool> _displayNullString;
    std::optional<bool> _enableDataValueEditing;
    std::optional<bool> _enableDrilldown;
    std::optional<bool> _enableFieldDialog;
    std::optional<bool> _enableFieldList;
    std::optional<bool> _enableWizard;
    std::string _errorString;
    std::optional<bool> _fieldListSortAscending;
    std::string _grandTotalName;
    std::optional<bool> _hasBlankRows;
    std::optional<int32_t> _indent;
    std::optional<bool> _isAutoFormat;
    std::optional<bool> _isGridDropZones;
    std::optional<bool> _isMultipleFieldFilters;
    std::optional<bool> _isSelected;
    std::optional<bool> _itemPrintTitles;
    std::optional<bool> _manualUpdate;
    std::optional<bool> _mergeLabels;
    std::string _missingItemsLimit;
    std::string _name;
    std::string _nullString;
    std::string _pageFieldOrder;
    std::vector<PivotField> _pageFields;
    std::optional<int32_t> _pageFieldWrapCount;
    std::vector<PivotFilter> _pivotFilters;
    std::string _pivotTableStyleName;
    std::string _pivotTableStyleType;
    std::optional<bool> _preserveFormatting;
    std::optional<bool> _printDrill;
    std::optional<bool> _printTitles;
    std::optional<bool> _refreshDataFlag;
    std::optional<bool> _refreshDataOnOpeningFile;
    std::vector<PivotField> _rowFields;
    std::optional<bool> _rowGrand;
    std::string _rowHeaderCaption;
    std::shared_ptr<CellArea> _rowRange;
    std::optional<bool> _saveData;
    std::optional<bool> _showDataTips;
    std::optional<bool> _showDrill;
    std::optional<bool> _showEmptyCol;
    std::optional<bool> _showEmptyRow;
    std::optional<bool> _showMemberPropertyTips;
    std::optional<bool> _showPivotStyleColumnHeader;
    std::optional<bool> _showPivotStyleColumnStripes;
    std::optional<bool> _showPivotStyleLastColumn;
    std::optional<bool> _showPivotStyleRowHeader;
    std::optional<bool> _showPivotStyleRowStripes;
    std::optional<bool> _showRowHeaderCaption;
    std::optional<bool> _showValuesRow;
    std::optional<bool> _subtotalHiddenPageItems;
    std::shared_ptr<CellArea> _tableRange1;
    std::shared_ptr<CellArea> _tableRange2;
    std::string _tag;
};

void to_json(nlohmann::json& j, const PivotTable& v);
void from_json(const nlohmann::json& j, PivotTable& v);

} // namespace Aspose::Cells::Cloud
