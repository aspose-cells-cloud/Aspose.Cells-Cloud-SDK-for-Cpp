#include "aspose/cells/cloud/model/PivotTable.h"
#include "aspose/cells/cloud/model/CellArea.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/PivotField.h"
#include "aspose/cells/cloud/model/PivotFilter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotTable::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_altTextDescription.empty()) j["AltTextDescription"] = _altTextDescription;
    if (!_altTextTitle.empty()) j["AltTextTitle"] = _altTextTitle;
    if (!_autoFormatType.empty()) j["AutoFormatType"] = _autoFormatType;
    if (!_baseFields.empty()) j["BaseFields"] = _baseFields;
    if (!_columnFields.empty()) j["ColumnFields"] = _columnFields;
    if (_columnGrand.has_value()) j["ColumnGrand"] = _columnGrand.value();
    if (!_columnHeaderCaption.empty()) j["ColumnHeaderCaption"] = _columnHeaderCaption;
    if (_columnRange) j["ColumnRange"] = *_columnRange;
    if (_customListSort.has_value()) j["CustomListSort"] = _customListSort.value();
    if (_dataBodyRange) j["DataBodyRange"] = *_dataBodyRange;
    if (_dataField) j["DataField"] = *_dataField;
    if (!_dataFields.empty()) j["DataFields"] = _dataFields;
    if (!_dataSource.empty()) j["DataSource"] = _dataSource;
    if (_displayErrorString.has_value()) j["DisplayErrorString"] = _displayErrorString.value();
    if (_displayImmediateItems.has_value()) j["DisplayImmediateItems"] = _displayImmediateItems.value();
    if (_displayNullString.has_value()) j["DisplayNullString"] = _displayNullString.value();
    if (_enableDataValueEditing.has_value()) j["EnableDataValueEditing"] = _enableDataValueEditing.value();
    if (_enableDrilldown.has_value()) j["EnableDrilldown"] = _enableDrilldown.value();
    if (_enableFieldDialog.has_value()) j["EnableFieldDialog"] = _enableFieldDialog.value();
    if (_enableFieldList.has_value()) j["EnableFieldList"] = _enableFieldList.value();
    if (_enableWizard.has_value()) j["EnableWizard"] = _enableWizard.value();
    if (!_errorString.empty()) j["ErrorString"] = _errorString;
    if (_fieldListSortAscending.has_value()) j["FieldListSortAscending"] = _fieldListSortAscending.value();
    if (!_grandTotalName.empty()) j["GrandTotalName"] = _grandTotalName;
    if (_hasBlankRows.has_value()) j["HasBlankRows"] = _hasBlankRows.value();
    if (_indent.has_value()) j["Indent"] = _indent.value();
    if (_isAutoFormat.has_value()) j["IsAutoFormat"] = _isAutoFormat.value();
    if (_isGridDropZones.has_value()) j["IsGridDropZones"] = _isGridDropZones.value();
    if (_isMultipleFieldFilters.has_value()) j["IsMultipleFieldFilters"] = _isMultipleFieldFilters.value();
    if (_isSelected.has_value()) j["IsSelected"] = _isSelected.value();
    if (_itemPrintTitles.has_value()) j["ItemPrintTitles"] = _itemPrintTitles.value();
    if (_manualUpdate.has_value()) j["ManualUpdate"] = _manualUpdate.value();
    if (_mergeLabels.has_value()) j["MergeLabels"] = _mergeLabels.value();
    if (!_missingItemsLimit.empty()) j["MissingItemsLimit"] = _missingItemsLimit;
    if (!_name.empty()) j["Name"] = _name;
    if (!_nullString.empty()) j["NullString"] = _nullString;
    if (!_pageFieldOrder.empty()) j["PageFieldOrder"] = _pageFieldOrder;
    if (!_pageFields.empty()) j["PageFields"] = _pageFields;
    if (_pageFieldWrapCount.has_value()) j["PageFieldWrapCount"] = _pageFieldWrapCount.value();
    if (!_pivotFilters.empty()) j["PivotFilters"] = _pivotFilters;
    if (!_pivotTableStyleName.empty()) j["PivotTableStyleName"] = _pivotTableStyleName;
    if (!_pivotTableStyleType.empty()) j["PivotTableStyleType"] = _pivotTableStyleType;
    if (_preserveFormatting.has_value()) j["PreserveFormatting"] = _preserveFormatting.value();
    if (_printDrill.has_value()) j["PrintDrill"] = _printDrill.value();
    if (_printTitles.has_value()) j["PrintTitles"] = _printTitles.value();
    if (_refreshDataFlag.has_value()) j["RefreshDataFlag"] = _refreshDataFlag.value();
    if (_refreshDataOnOpeningFile.has_value()) j["RefreshDataOnOpeningFile"] = _refreshDataOnOpeningFile.value();
    if (!_rowFields.empty()) j["RowFields"] = _rowFields;
    if (_rowGrand.has_value()) j["RowGrand"] = _rowGrand.value();
    if (!_rowHeaderCaption.empty()) j["RowHeaderCaption"] = _rowHeaderCaption;
    if (_rowRange) j["RowRange"] = *_rowRange;
    if (_saveData.has_value()) j["SaveData"] = _saveData.value();
    if (_showDataTips.has_value()) j["ShowDataTips"] = _showDataTips.value();
    if (_showDrill.has_value()) j["ShowDrill"] = _showDrill.value();
    if (_showEmptyCol.has_value()) j["ShowEmptyCol"] = _showEmptyCol.value();
    if (_showEmptyRow.has_value()) j["ShowEmptyRow"] = _showEmptyRow.value();
    if (_showMemberPropertyTips.has_value()) j["ShowMemberPropertyTips"] = _showMemberPropertyTips.value();
    if (_showPivotStyleColumnHeader.has_value()) j["ShowPivotStyleColumnHeader"] = _showPivotStyleColumnHeader.value();
    if (_showPivotStyleColumnStripes.has_value()) j["ShowPivotStyleColumnStripes"] = _showPivotStyleColumnStripes.value();
    if (_showPivotStyleLastColumn.has_value()) j["ShowPivotStyleLastColumn"] = _showPivotStyleLastColumn.value();
    if (_showPivotStyleRowHeader.has_value()) j["ShowPivotStyleRowHeader"] = _showPivotStyleRowHeader.value();
    if (_showPivotStyleRowStripes.has_value()) j["ShowPivotStyleRowStripes"] = _showPivotStyleRowStripes.value();
    if (_showRowHeaderCaption.has_value()) j["ShowRowHeaderCaption"] = _showRowHeaderCaption.value();
    if (_showValuesRow.has_value()) j["ShowValuesRow"] = _showValuesRow.value();
    if (_subtotalHiddenPageItems.has_value()) j["SubtotalHiddenPageItems"] = _subtotalHiddenPageItems.value();
    if (_tableRange1) j["TableRange1"] = *_tableRange1;
    if (_tableRange2) j["TableRange2"] = *_tableRange2;
    if (!_tag.empty()) j["Tag"] = _tag;
    return j;
}

void to_json(nlohmann::json& j, const PivotTable& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotTable& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("AltTextDescription") && !j["AltTextDescription"].is_null()) v.SetAltTextDescription(j["AltTextDescription"].get<std::string>());
    if (j.contains("AltTextTitle") && !j["AltTextTitle"].is_null()) v.SetAltTextTitle(j["AltTextTitle"].get<std::string>());
    if (j.contains("AutoFormatType") && !j["AutoFormatType"].is_null()) v.SetAutoFormatType(j["AutoFormatType"].get<std::string>());
    if (j.contains("BaseFields") && !j["BaseFields"].is_null()) v.SetBaseFields(j["BaseFields"].get<std::vector<PivotField>>());
    if (j.contains("ColumnFields") && !j["ColumnFields"].is_null()) v.SetColumnFields(j["ColumnFields"].get<std::vector<PivotField>>());
    if (j.contains("ColumnGrand") && !j["ColumnGrand"].is_null()) v.SetColumnGrand(j["ColumnGrand"].get<bool>());
    if (j.contains("ColumnHeaderCaption") && !j["ColumnHeaderCaption"].is_null()) v.SetColumnHeaderCaption(j["ColumnHeaderCaption"].get<std::string>());
    if (j.contains("ColumnRange") && !j["ColumnRange"].is_null()) v.SetColumnRange(std::make_shared<CellArea>(j["ColumnRange"].get<CellArea>()));
    if (j.contains("CustomListSort") && !j["CustomListSort"].is_null()) v.SetCustomListSort(j["CustomListSort"].get<bool>());
    if (j.contains("DataBodyRange") && !j["DataBodyRange"].is_null()) v.SetDataBodyRange(std::make_shared<CellArea>(j["DataBodyRange"].get<CellArea>()));
    if (j.contains("DataField") && !j["DataField"].is_null()) v.SetDataField(std::make_shared<PivotField>(j["DataField"].get<PivotField>()));
    if (j.contains("DataFields") && !j["DataFields"].is_null()) v.SetDataFields(j["DataFields"].get<std::vector<PivotField>>());
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(j["DataSource"].get<std::vector<std::string>>());
    if (j.contains("DisplayErrorString") && !j["DisplayErrorString"].is_null()) v.SetDisplayErrorString(j["DisplayErrorString"].get<bool>());
    if (j.contains("DisplayImmediateItems") && !j["DisplayImmediateItems"].is_null()) v.SetDisplayImmediateItems(j["DisplayImmediateItems"].get<bool>());
    if (j.contains("DisplayNullString") && !j["DisplayNullString"].is_null()) v.SetDisplayNullString(j["DisplayNullString"].get<bool>());
    if (j.contains("EnableDataValueEditing") && !j["EnableDataValueEditing"].is_null()) v.SetEnableDataValueEditing(j["EnableDataValueEditing"].get<bool>());
    if (j.contains("EnableDrilldown") && !j["EnableDrilldown"].is_null()) v.SetEnableDrilldown(j["EnableDrilldown"].get<bool>());
    if (j.contains("EnableFieldDialog") && !j["EnableFieldDialog"].is_null()) v.SetEnableFieldDialog(j["EnableFieldDialog"].get<bool>());
    if (j.contains("EnableFieldList") && !j["EnableFieldList"].is_null()) v.SetEnableFieldList(j["EnableFieldList"].get<bool>());
    if (j.contains("EnableWizard") && !j["EnableWizard"].is_null()) v.SetEnableWizard(j["EnableWizard"].get<bool>());
    if (j.contains("ErrorString") && !j["ErrorString"].is_null()) v.SetErrorString(j["ErrorString"].get<std::string>());
    if (j.contains("FieldListSortAscending") && !j["FieldListSortAscending"].is_null()) v.SetFieldListSortAscending(j["FieldListSortAscending"].get<bool>());
    if (j.contains("GrandTotalName") && !j["GrandTotalName"].is_null()) v.SetGrandTotalName(j["GrandTotalName"].get<std::string>());
    if (j.contains("HasBlankRows") && !j["HasBlankRows"].is_null()) v.SetHasBlankRows(j["HasBlankRows"].get<bool>());
    if (j.contains("Indent") && !j["Indent"].is_null()) v.SetIndent(j["Indent"].get<int32_t>());
    if (j.contains("IsAutoFormat") && !j["IsAutoFormat"].is_null()) v.SetIsAutoFormat(j["IsAutoFormat"].get<bool>());
    if (j.contains("IsGridDropZones") && !j["IsGridDropZones"].is_null()) v.SetIsGridDropZones(j["IsGridDropZones"].get<bool>());
    if (j.contains("IsMultipleFieldFilters") && !j["IsMultipleFieldFilters"].is_null()) v.SetIsMultipleFieldFilters(j["IsMultipleFieldFilters"].get<bool>());
    if (j.contains("IsSelected") && !j["IsSelected"].is_null()) v.SetIsSelected(j["IsSelected"].get<bool>());
    if (j.contains("ItemPrintTitles") && !j["ItemPrintTitles"].is_null()) v.SetItemPrintTitles(j["ItemPrintTitles"].get<bool>());
    if (j.contains("ManualUpdate") && !j["ManualUpdate"].is_null()) v.SetManualUpdate(j["ManualUpdate"].get<bool>());
    if (j.contains("MergeLabels") && !j["MergeLabels"].is_null()) v.SetMergeLabels(j["MergeLabels"].get<bool>());
    if (j.contains("MissingItemsLimit") && !j["MissingItemsLimit"].is_null()) v.SetMissingItemsLimit(j["MissingItemsLimit"].get<std::string>());
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("NullString") && !j["NullString"].is_null()) v.SetNullString(j["NullString"].get<std::string>());
    if (j.contains("PageFieldOrder") && !j["PageFieldOrder"].is_null()) v.SetPageFieldOrder(j["PageFieldOrder"].get<std::string>());
    if (j.contains("PageFields") && !j["PageFields"].is_null()) v.SetPageFields(j["PageFields"].get<std::vector<PivotField>>());
    if (j.contains("PageFieldWrapCount") && !j["PageFieldWrapCount"].is_null()) v.SetPageFieldWrapCount(j["PageFieldWrapCount"].get<int32_t>());
    if (j.contains("PivotFilters") && !j["PivotFilters"].is_null()) v.SetPivotFilters(j["PivotFilters"].get<std::vector<PivotFilter>>());
    if (j.contains("PivotTableStyleName") && !j["PivotTableStyleName"].is_null()) v.SetPivotTableStyleName(j["PivotTableStyleName"].get<std::string>());
    if (j.contains("PivotTableStyleType") && !j["PivotTableStyleType"].is_null()) v.SetPivotTableStyleType(j["PivotTableStyleType"].get<std::string>());
    if (j.contains("PreserveFormatting") && !j["PreserveFormatting"].is_null()) v.SetPreserveFormatting(j["PreserveFormatting"].get<bool>());
    if (j.contains("PrintDrill") && !j["PrintDrill"].is_null()) v.SetPrintDrill(j["PrintDrill"].get<bool>());
    if (j.contains("PrintTitles") && !j["PrintTitles"].is_null()) v.SetPrintTitles(j["PrintTitles"].get<bool>());
    if (j.contains("RefreshDataFlag") && !j["RefreshDataFlag"].is_null()) v.SetRefreshDataFlag(j["RefreshDataFlag"].get<bool>());
    if (j.contains("RefreshDataOnOpeningFile") && !j["RefreshDataOnOpeningFile"].is_null()) v.SetRefreshDataOnOpeningFile(j["RefreshDataOnOpeningFile"].get<bool>());
    if (j.contains("RowFields") && !j["RowFields"].is_null()) v.SetRowFields(j["RowFields"].get<std::vector<PivotField>>());
    if (j.contains("RowGrand") && !j["RowGrand"].is_null()) v.SetRowGrand(j["RowGrand"].get<bool>());
    if (j.contains("RowHeaderCaption") && !j["RowHeaderCaption"].is_null()) v.SetRowHeaderCaption(j["RowHeaderCaption"].get<std::string>());
    if (j.contains("RowRange") && !j["RowRange"].is_null()) v.SetRowRange(std::make_shared<CellArea>(j["RowRange"].get<CellArea>()));
    if (j.contains("SaveData") && !j["SaveData"].is_null()) v.SetSaveData(j["SaveData"].get<bool>());
    if (j.contains("ShowDataTips") && !j["ShowDataTips"].is_null()) v.SetShowDataTips(j["ShowDataTips"].get<bool>());
    if (j.contains("ShowDrill") && !j["ShowDrill"].is_null()) v.SetShowDrill(j["ShowDrill"].get<bool>());
    if (j.contains("ShowEmptyCol") && !j["ShowEmptyCol"].is_null()) v.SetShowEmptyCol(j["ShowEmptyCol"].get<bool>());
    if (j.contains("ShowEmptyRow") && !j["ShowEmptyRow"].is_null()) v.SetShowEmptyRow(j["ShowEmptyRow"].get<bool>());
    if (j.contains("ShowMemberPropertyTips") && !j["ShowMemberPropertyTips"].is_null()) v.SetShowMemberPropertyTips(j["ShowMemberPropertyTips"].get<bool>());
    if (j.contains("ShowPivotStyleColumnHeader") && !j["ShowPivotStyleColumnHeader"].is_null()) v.SetShowPivotStyleColumnHeader(j["ShowPivotStyleColumnHeader"].get<bool>());
    if (j.contains("ShowPivotStyleColumnStripes") && !j["ShowPivotStyleColumnStripes"].is_null()) v.SetShowPivotStyleColumnStripes(j["ShowPivotStyleColumnStripes"].get<bool>());
    if (j.contains("ShowPivotStyleLastColumn") && !j["ShowPivotStyleLastColumn"].is_null()) v.SetShowPivotStyleLastColumn(j["ShowPivotStyleLastColumn"].get<bool>());
    if (j.contains("ShowPivotStyleRowHeader") && !j["ShowPivotStyleRowHeader"].is_null()) v.SetShowPivotStyleRowHeader(j["ShowPivotStyleRowHeader"].get<bool>());
    if (j.contains("ShowPivotStyleRowStripes") && !j["ShowPivotStyleRowStripes"].is_null()) v.SetShowPivotStyleRowStripes(j["ShowPivotStyleRowStripes"].get<bool>());
    if (j.contains("ShowRowHeaderCaption") && !j["ShowRowHeaderCaption"].is_null()) v.SetShowRowHeaderCaption(j["ShowRowHeaderCaption"].get<bool>());
    if (j.contains("ShowValuesRow") && !j["ShowValuesRow"].is_null()) v.SetShowValuesRow(j["ShowValuesRow"].get<bool>());
    if (j.contains("SubtotalHiddenPageItems") && !j["SubtotalHiddenPageItems"].is_null()) v.SetSubtotalHiddenPageItems(j["SubtotalHiddenPageItems"].get<bool>());
    if (j.contains("TableRange1") && !j["TableRange1"].is_null()) v.SetTableRange1(std::make_shared<CellArea>(j["TableRange1"].get<CellArea>()));
    if (j.contains("TableRange2") && !j["TableRange2"].is_null()) v.SetTableRange2(std::make_shared<CellArea>(j["TableRange2"].get<CellArea>()));
    if (j.contains("Tag") && !j["Tag"].is_null()) v.SetTag(j["Tag"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
