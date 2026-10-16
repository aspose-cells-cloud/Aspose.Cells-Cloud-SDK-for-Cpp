#include "aspose/cells/cloud/model/PivotField.h"
#include "aspose/cells/cloud/model/PivotItem.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PivotField::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_autoShowCount.has_value()) j["AutoShowCount"] = _autoShowCount.value();
    if (_autoShowField.has_value()) j["AutoShowField"] = _autoShowField.value();
    if (_autoSortField.has_value()) j["AutoSortField"] = _autoSortField.value();
    if (_baseField.has_value()) j["BaseField"] = _baseField.value();
    if (_baseIndex.has_value()) j["BaseIndex"] = _baseIndex.value();
    if (_baseItem.has_value()) j["BaseItem"] = _baseItem.value();
    if (!_baseItemPosition.empty()) j["BaseItemPosition"] = _baseItemPosition;
    if (_currentPageItem.has_value()) j["CurrentPageItem"] = _currentPageItem.value();
    if (!_dataDisplayFormat.empty()) j["DataDisplayFormat"] = _dataDisplayFormat;
    if (!_displayName.empty()) j["DisplayName"] = _displayName;
    if (_dragToColumn.has_value()) j["DragToColumn"] = _dragToColumn.value();
    if (_dragToData.has_value()) j["DragToData"] = _dragToData.value();
    if (_dragToHide.has_value()) j["DragToHide"] = _dragToHide.value();
    if (_dragToPage.has_value()) j["DragToPage"] = _dragToPage.value();
    if (_dragToRow.has_value()) j["DragToRow"] = _dragToRow.value();
    if (!_function.empty()) j["Function"] = _function;
    if (_insertBlankRow.has_value()) j["InsertBlankRow"] = _insertBlankRow.value();
    if (_isAscendShow.has_value()) j["IsAscendShow"] = _isAscendShow.value();
    if (_isAscendSort.has_value()) j["IsAscendSort"] = _isAscendSort.value();
    if (_isAutoShow.has_value()) j["IsAutoShow"] = _isAutoShow.value();
    if (_isAutoSort.has_value()) j["IsAutoSort"] = _isAutoSort.value();
    if (_isAutoSubtotals.has_value()) j["IsAutoSubtotals"] = _isAutoSubtotals.value();
    if (_isCalculatedField.has_value()) j["IsCalculatedField"] = _isCalculatedField.value();
    if (_isIncludeNewItemsInFilter.has_value()) j["IsIncludeNewItemsInFilter"] = _isIncludeNewItemsInFilter.value();
    if (_isInsertPageBreaksBetweenItems.has_value()) j["IsInsertPageBreaksBetweenItems"] = _isInsertPageBreaksBetweenItems.value();
    if (_isMultipleItemSelectionAllowed.has_value()) j["IsMultipleItemSelectionAllowed"] = _isMultipleItemSelectionAllowed.value();
    if (_isRepeatItemLabels.has_value()) j["IsRepeatItemLabels"] = _isRepeatItemLabels.value();
    if (_itemCount.has_value()) j["ItemCount"] = _itemCount.value();
    if (!_items.empty()) j["Items"] = _items;
    if (!_name.empty()) j["Name"] = _name;
    if (_number.has_value()) j["Number"] = _number.value();
    if (!_numberFormat.empty()) j["NumberFormat"] = _numberFormat;
    if (!_originalItems.empty()) j["OriginalItems"] = _originalItems;
    if (!_pivotItems.empty()) j["PivotItems"] = _pivotItems;
    if (_position.has_value()) j["Position"] = _position.value();
    if (_showAllItems.has_value()) j["ShowAllItems"] = _showAllItems.value();
    if (_showCompact.has_value()) j["ShowCompact"] = _showCompact.value();
    if (_showInOutlineForm.has_value()) j["ShowInOutlineForm"] = _showInOutlineForm.value();
    if (_showSubtotalAtTop.has_value()) j["ShowSubtotalAtTop"] = _showSubtotalAtTop.value();
    return j;
}

void to_json(nlohmann::json& j, const PivotField& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PivotField& v) {
    if (j.contains("AutoShowCount") && !j["AutoShowCount"].is_null()) v.SetAutoShowCount(j["AutoShowCount"].get<int32_t>());
    if (j.contains("AutoShowField") && !j["AutoShowField"].is_null()) v.SetAutoShowField(j["AutoShowField"].get<int32_t>());
    if (j.contains("AutoSortField") && !j["AutoSortField"].is_null()) v.SetAutoSortField(j["AutoSortField"].get<int32_t>());
    if (j.contains("BaseField") && !j["BaseField"].is_null()) v.SetBaseField(j["BaseField"].get<int32_t>());
    if (j.contains("BaseIndex") && !j["BaseIndex"].is_null()) v.SetBaseIndex(j["BaseIndex"].get<int32_t>());
    if (j.contains("BaseItem") && !j["BaseItem"].is_null()) v.SetBaseItem(j["BaseItem"].get<int32_t>());
    if (j.contains("BaseItemPosition") && !j["BaseItemPosition"].is_null()) v.SetBaseItemPosition(j["BaseItemPosition"].get<std::string>());
    if (j.contains("CurrentPageItem") && !j["CurrentPageItem"].is_null()) v.SetCurrentPageItem(j["CurrentPageItem"].get<int32_t>());
    if (j.contains("DataDisplayFormat") && !j["DataDisplayFormat"].is_null()) v.SetDataDisplayFormat(j["DataDisplayFormat"].get<std::string>());
    if (j.contains("DisplayName") && !j["DisplayName"].is_null()) v.SetDisplayName(j["DisplayName"].get<std::string>());
    if (j.contains("DragToColumn") && !j["DragToColumn"].is_null()) v.SetDragToColumn(j["DragToColumn"].get<bool>());
    if (j.contains("DragToData") && !j["DragToData"].is_null()) v.SetDragToData(j["DragToData"].get<bool>());
    if (j.contains("DragToHide") && !j["DragToHide"].is_null()) v.SetDragToHide(j["DragToHide"].get<bool>());
    if (j.contains("DragToPage") && !j["DragToPage"].is_null()) v.SetDragToPage(j["DragToPage"].get<bool>());
    if (j.contains("DragToRow") && !j["DragToRow"].is_null()) v.SetDragToRow(j["DragToRow"].get<bool>());
    if (j.contains("Function") && !j["Function"].is_null()) v.SetFunction(j["Function"].get<std::string>());
    if (j.contains("InsertBlankRow") && !j["InsertBlankRow"].is_null()) v.SetInsertBlankRow(j["InsertBlankRow"].get<bool>());
    if (j.contains("IsAscendShow") && !j["IsAscendShow"].is_null()) v.SetIsAscendShow(j["IsAscendShow"].get<bool>());
    if (j.contains("IsAscendSort") && !j["IsAscendSort"].is_null()) v.SetIsAscendSort(j["IsAscendSort"].get<bool>());
    if (j.contains("IsAutoShow") && !j["IsAutoShow"].is_null()) v.SetIsAutoShow(j["IsAutoShow"].get<bool>());
    if (j.contains("IsAutoSort") && !j["IsAutoSort"].is_null()) v.SetIsAutoSort(j["IsAutoSort"].get<bool>());
    if (j.contains("IsAutoSubtotals") && !j["IsAutoSubtotals"].is_null()) v.SetIsAutoSubtotals(j["IsAutoSubtotals"].get<bool>());
    if (j.contains("IsCalculatedField") && !j["IsCalculatedField"].is_null()) v.SetIsCalculatedField(j["IsCalculatedField"].get<bool>());
    if (j.contains("IsIncludeNewItemsInFilter") && !j["IsIncludeNewItemsInFilter"].is_null()) v.SetIsIncludeNewItemsInFilter(j["IsIncludeNewItemsInFilter"].get<bool>());
    if (j.contains("IsInsertPageBreaksBetweenItems") && !j["IsInsertPageBreaksBetweenItems"].is_null()) v.SetIsInsertPageBreaksBetweenItems(j["IsInsertPageBreaksBetweenItems"].get<bool>());
    if (j.contains("IsMultipleItemSelectionAllowed") && !j["IsMultipleItemSelectionAllowed"].is_null()) v.SetIsMultipleItemSelectionAllowed(j["IsMultipleItemSelectionAllowed"].get<bool>());
    if (j.contains("IsRepeatItemLabels") && !j["IsRepeatItemLabels"].is_null()) v.SetIsRepeatItemLabels(j["IsRepeatItemLabels"].get<bool>());
    if (j.contains("ItemCount") && !j["ItemCount"].is_null()) v.SetItemCount(j["ItemCount"].get<int32_t>());
    if (j.contains("Items") && !j["Items"].is_null()) v.SetItems(j["Items"].get<std::vector<std::string>>());
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("Number") && !j["Number"].is_null()) v.SetNumber(j["Number"].get<int32_t>());
    if (j.contains("NumberFormat") && !j["NumberFormat"].is_null()) v.SetNumberFormat(j["NumberFormat"].get<std::string>());
    if (j.contains("OriginalItems") && !j["OriginalItems"].is_null()) v.SetOriginalItems(j["OriginalItems"].get<std::vector<std::string>>());
    if (j.contains("PivotItems") && !j["PivotItems"].is_null()) v.SetPivotItems(j["PivotItems"].get<std::vector<PivotItem>>());
    if (j.contains("Position") && !j["Position"].is_null()) v.SetPosition(j["Position"].get<int32_t>());
    if (j.contains("ShowAllItems") && !j["ShowAllItems"].is_null()) v.SetShowAllItems(j["ShowAllItems"].get<bool>());
    if (j.contains("ShowCompact") && !j["ShowCompact"].is_null()) v.SetShowCompact(j["ShowCompact"].get<bool>());
    if (j.contains("ShowInOutlineForm") && !j["ShowInOutlineForm"].is_null()) v.SetShowInOutlineForm(j["ShowInOutlineForm"].get<bool>());
    if (j.contains("ShowSubtotalAtTop") && !j["ShowSubtotalAtTop"].is_null()) v.SetShowSubtotalAtTop(j["ShowSubtotalAtTop"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
