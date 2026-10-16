#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/PivotItem.h"

namespace Aspose::Cells::Cloud {

/// PivotField Represents a field in a PivotTable report.
class PivotField {
public:
    virtual ~PivotField() = default;
    virtual nlohmann::json ToJson() const;
    /// Represent the number of top or bottom items            that are automatically shown in the specified PivotTable field.
    const std::optional<int32_t>& GetAutoShowCount() const { return _autoShowCount; }
    void SetAutoShowCount(std::optional<int32_t> value) { _autoShowCount = std::move(value); }
    void SetAutoShowCount(int32_t value) { _autoShowCount = value; }

    const std::optional<int32_t>& GetAutoShowField() const { return _autoShowField; }
    void SetAutoShowField(std::optional<int32_t> value) { _autoShowField = std::move(value); }
    void SetAutoShowField(int32_t value) { _autoShowField = value; }

    const std::optional<int32_t>& GetAutoSortField() const { return _autoSortField; }
    void SetAutoSortField(std::optional<int32_t> value) { _autoSortField = std::move(value); }
    void SetAutoSortField(int32_t value) { _autoSortField = value; }

    const std::optional<int32_t>& GetBaseField() const { return _baseField; }
    void SetBaseField(std::optional<int32_t> value) { _baseField = std::move(value); }
    void SetBaseField(int32_t value) { _baseField = value; }

    const std::optional<int32_t>& GetBaseIndex() const { return _baseIndex; }
    void SetBaseIndex(std::optional<int32_t> value) { _baseIndex = std::move(value); }
    void SetBaseIndex(int32_t value) { _baseIndex = value; }

    const std::optional<int32_t>& GetBaseItem() const { return _baseItem; }
    void SetBaseItem(std::optional<int32_t> value) { _baseItem = std::move(value); }
    void SetBaseItem(int32_t value) { _baseItem = value; }

    const std::string& GetBaseItemPosition() const { return _baseItemPosition; }
    void SetBaseItemPosition(const std::string& value) { _baseItemPosition = value; }

    const std::optional<int32_t>& GetCurrentPageItem() const { return _currentPageItem; }
    void SetCurrentPageItem(std::optional<int32_t> value) { _currentPageItem = std::move(value); }
    void SetCurrentPageItem(int32_t value) { _currentPageItem = value; }

    const std::string& GetDataDisplayFormat() const { return _dataDisplayFormat; }
    void SetDataDisplayFormat(const std::string& value) { _dataDisplayFormat = value; }

    const std::string& GetDisplayName() const { return _displayName; }
    void SetDisplayName(const std::string& value) { _displayName = value; }

    const std::optional<bool>& GetDragToColumn() const { return _dragToColumn; }
    void SetDragToColumn(std::optional<bool> value) { _dragToColumn = std::move(value); }
    void SetDragToColumn(bool value) { _dragToColumn = value; }

    const std::optional<bool>& GetDragToData() const { return _dragToData; }
    void SetDragToData(std::optional<bool> value) { _dragToData = std::move(value); }
    void SetDragToData(bool value) { _dragToData = value; }

    const std::optional<bool>& GetDragToHide() const { return _dragToHide; }
    void SetDragToHide(std::optional<bool> value) { _dragToHide = std::move(value); }
    void SetDragToHide(bool value) { _dragToHide = value; }

    const std::optional<bool>& GetDragToPage() const { return _dragToPage; }
    void SetDragToPage(std::optional<bool> value) { _dragToPage = std::move(value); }
    void SetDragToPage(bool value) { _dragToPage = value; }

    const std::optional<bool>& GetDragToRow() const { return _dragToRow; }
    void SetDragToRow(std::optional<bool> value) { _dragToRow = std::move(value); }
    void SetDragToRow(bool value) { _dragToRow = value; }

    const std::string& GetFunction() const { return _function; }
    void SetFunction(const std::string& value) { _function = value; }

    const std::optional<bool>& GetInsertBlankRow() const { return _insertBlankRow; }
    void SetInsertBlankRow(std::optional<bool> value) { _insertBlankRow = std::move(value); }
    void SetInsertBlankRow(bool value) { _insertBlankRow = value; }

    const std::optional<bool>& GetIsAscendShow() const { return _isAscendShow; }
    void SetIsAscendShow(std::optional<bool> value) { _isAscendShow = std::move(value); }
    void SetIsAscendShow(bool value) { _isAscendShow = value; }

    const std::optional<bool>& GetIsAscendSort() const { return _isAscendSort; }
    void SetIsAscendSort(std::optional<bool> value) { _isAscendSort = std::move(value); }
    void SetIsAscendSort(bool value) { _isAscendSort = value; }

    const std::optional<bool>& GetIsAutoShow() const { return _isAutoShow; }
    void SetIsAutoShow(std::optional<bool> value) { _isAutoShow = std::move(value); }
    void SetIsAutoShow(bool value) { _isAutoShow = value; }

    const std::optional<bool>& GetIsAutoSort() const { return _isAutoSort; }
    void SetIsAutoSort(std::optional<bool> value) { _isAutoSort = std::move(value); }
    void SetIsAutoSort(bool value) { _isAutoSort = value; }

    const std::optional<bool>& GetIsAutoSubtotals() const { return _isAutoSubtotals; }
    void SetIsAutoSubtotals(std::optional<bool> value) { _isAutoSubtotals = std::move(value); }
    void SetIsAutoSubtotals(bool value) { _isAutoSubtotals = value; }

    const std::optional<bool>& GetIsCalculatedField() const { return _isCalculatedField; }
    void SetIsCalculatedField(std::optional<bool> value) { _isCalculatedField = std::move(value); }
    void SetIsCalculatedField(bool value) { _isCalculatedField = value; }

    const std::optional<bool>& GetIsIncludeNewItemsInFilter() const { return _isIncludeNewItemsInFilter; }
    void SetIsIncludeNewItemsInFilter(std::optional<bool> value) { _isIncludeNewItemsInFilter = std::move(value); }
    void SetIsIncludeNewItemsInFilter(bool value) { _isIncludeNewItemsInFilter = value; }

    const std::optional<bool>& GetIsInsertPageBreaksBetweenItems() const { return _isInsertPageBreaksBetweenItems; }
    void SetIsInsertPageBreaksBetweenItems(std::optional<bool> value) { _isInsertPageBreaksBetweenItems = std::move(value); }
    void SetIsInsertPageBreaksBetweenItems(bool value) { _isInsertPageBreaksBetweenItems = value; }

    const std::optional<bool>& GetIsMultipleItemSelectionAllowed() const { return _isMultipleItemSelectionAllowed; }
    void SetIsMultipleItemSelectionAllowed(std::optional<bool> value) { _isMultipleItemSelectionAllowed = std::move(value); }
    void SetIsMultipleItemSelectionAllowed(bool value) { _isMultipleItemSelectionAllowed = value; }

    const std::optional<bool>& GetIsRepeatItemLabels() const { return _isRepeatItemLabels; }
    void SetIsRepeatItemLabels(std::optional<bool> value) { _isRepeatItemLabels = std::move(value); }
    void SetIsRepeatItemLabels(bool value) { _isRepeatItemLabels = value; }

    const std::optional<int32_t>& GetItemCount() const { return _itemCount; }
    void SetItemCount(std::optional<int32_t> value) { _itemCount = std::move(value); }
    void SetItemCount(int32_t value) { _itemCount = value; }

    const std::vector<std::string>& GetItems() const { return _items; }
    void SetItems(std::vector<std::string> value) { _items = std::move(value); }

    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    const std::optional<int32_t>& GetNumber() const { return _number; }
    void SetNumber(std::optional<int32_t> value) { _number = std::move(value); }
    void SetNumber(int32_t value) { _number = value; }

    const std::string& GetNumberFormat() const { return _numberFormat; }
    void SetNumberFormat(const std::string& value) { _numberFormat = value; }

    const std::vector<std::string>& GetOriginalItems() const { return _originalItems; }
    void SetOriginalItems(std::vector<std::string> value) { _originalItems = std::move(value); }

    const std::vector<PivotItem>& GetPivotItems() const { return _pivotItems; }
    void SetPivotItems(std::vector<PivotItem> value) { _pivotItems = std::move(value); }

    const std::optional<int32_t>& GetPosition() const { return _position; }
    void SetPosition(std::optional<int32_t> value) { _position = std::move(value); }
    void SetPosition(int32_t value) { _position = value; }

    const std::optional<bool>& GetShowAllItems() const { return _showAllItems; }
    void SetShowAllItems(std::optional<bool> value) { _showAllItems = std::move(value); }
    void SetShowAllItems(bool value) { _showAllItems = value; }

    const std::optional<bool>& GetShowCompact() const { return _showCompact; }
    void SetShowCompact(std::optional<bool> value) { _showCompact = std::move(value); }
    void SetShowCompact(bool value) { _showCompact = value; }

    const std::optional<bool>& GetShowInOutlineForm() const { return _showInOutlineForm; }
    void SetShowInOutlineForm(std::optional<bool> value) { _showInOutlineForm = std::move(value); }
    void SetShowInOutlineForm(bool value) { _showInOutlineForm = value; }

    const std::optional<bool>& GetShowSubtotalAtTop() const { return _showSubtotalAtTop; }
    void SetShowSubtotalAtTop(std::optional<bool> value) { _showSubtotalAtTop = std::move(value); }
    void SetShowSubtotalAtTop(bool value) { _showSubtotalAtTop = value; }

private:
    std::optional<int32_t> _autoShowCount;
    std::optional<int32_t> _autoShowField;
    std::optional<int32_t> _autoSortField;
    std::optional<int32_t> _baseField;
    std::optional<int32_t> _baseIndex;
    std::optional<int32_t> _baseItem;
    std::string _baseItemPosition;
    std::optional<int32_t> _currentPageItem;
    std::string _dataDisplayFormat;
    std::string _displayName;
    std::optional<bool> _dragToColumn;
    std::optional<bool> _dragToData;
    std::optional<bool> _dragToHide;
    std::optional<bool> _dragToPage;
    std::optional<bool> _dragToRow;
    std::string _function;
    std::optional<bool> _insertBlankRow;
    std::optional<bool> _isAscendShow;
    std::optional<bool> _isAscendSort;
    std::optional<bool> _isAutoShow;
    std::optional<bool> _isAutoSort;
    std::optional<bool> _isAutoSubtotals;
    std::optional<bool> _isCalculatedField;
    std::optional<bool> _isIncludeNewItemsInFilter;
    std::optional<bool> _isInsertPageBreaksBetweenItems;
    std::optional<bool> _isMultipleItemSelectionAllowed;
    std::optional<bool> _isRepeatItemLabels;
    std::optional<int32_t> _itemCount;
    std::vector<std::string> _items;
    std::string _name;
    std::optional<int32_t> _number;
    std::string _numberFormat;
    std::vector<std::string> _originalItems;
    std::vector<PivotItem> _pivotItems;
    std::optional<int32_t> _position;
    std::optional<bool> _showAllItems;
    std::optional<bool> _showCompact;
    std::optional<bool> _showInOutlineForm;
    std::optional<bool> _showSubtotalAtTop;
};

void to_json(nlohmann::json& j, const PivotField& v);
void from_json(const nlohmann::json& j, PivotField& v);

} // namespace Aspose::Cells::Cloud
