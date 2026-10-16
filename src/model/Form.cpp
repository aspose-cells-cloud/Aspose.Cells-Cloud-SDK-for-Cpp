#include "aspose/cells/cloud/model/Form.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Form::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (!_formType.empty()) j["FormType"] = _formType;
    if (!_checkedValue.empty()) j["CheckedValue"] = _checkedValue;
    if (_shadow.has_value()) j["Shadow"] = _shadow.value();
    if (!_inputRange.empty()) j["InputRange"] = _inputRange;
    if (_selectedIndex.has_value()) j["SelectedIndex"] = _selectedIndex.value();
    if (!_selectedValue.empty()) j["SelectedValue"] = _selectedValue;
    if (_selectedCell) j["SelectedCell"] = *_selectedCell;
    if (_dropDownLines.has_value()) j["DropDownLines"] = _dropDownLines.value();
    if (_itemCount.has_value()) j["ItemCount"] = _itemCount.value();
    if (!_selectedCells.empty()) j["SelectedCells"] = _selectedCells;
    if (!_selectionType.empty()) j["SelectionType"] = _selectionType;
    if (_isChecked.has_value()) j["IsChecked"] = _isChecked.value();
    if (_currentValue.has_value()) j["CurrentValue"] = _currentValue.value();
    if (_min.has_value()) j["Min"] = _min.value();
    if (_max.has_value()) j["Max"] = _max.value();
    if (_incrementalChange.has_value()) j["IncrementalChange"] = _incrementalChange.value();
    if (_pageChange.has_value()) j["PageChange"] = _pageChange.value();
    if (_isHorizontal.has_value()) j["IsHorizontal"] = _isHorizontal.value();
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const Form& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Form& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("FormType") && !j["FormType"].is_null()) v.SetFormType(j["FormType"].get<std::string>());
    if (j.contains("CheckedValue") && !j["CheckedValue"].is_null()) v.SetCheckedValue(j["CheckedValue"].get<std::string>());
    if (j.contains("Shadow") && !j["Shadow"].is_null()) v.SetShadow(j["Shadow"].get<bool>());
    if (j.contains("InputRange") && !j["InputRange"].is_null()) v.SetInputRange(j["InputRange"].get<std::string>());
    if (j.contains("SelectedIndex") && !j["SelectedIndex"].is_null()) v.SetSelectedIndex(j["SelectedIndex"].get<int32_t>());
    if (j.contains("SelectedValue") && !j["SelectedValue"].is_null()) v.SetSelectedValue(j["SelectedValue"].get<std::string>());
    if (j.contains("SelectedCell") && !j["SelectedCell"].is_null()) v.SetSelectedCell(std::make_shared<LinkElement>(j["SelectedCell"].get<LinkElement>()));
    if (j.contains("DropDownLines") && !j["DropDownLines"].is_null()) v.SetDropDownLines(j["DropDownLines"].get<int32_t>());
    if (j.contains("ItemCount") && !j["ItemCount"].is_null()) v.SetItemCount(j["ItemCount"].get<int32_t>());
    if (j.contains("SelectedCells") && !j["SelectedCells"].is_null()) v.SetSelectedCells(j["SelectedCells"].get<std::vector<LinkElement>>());
    if (j.contains("SelectionType") && !j["SelectionType"].is_null()) v.SetSelectionType(j["SelectionType"].get<std::string>());
    if (j.contains("IsChecked") && !j["IsChecked"].is_null()) v.SetIsChecked(j["IsChecked"].get<bool>());
    if (j.contains("CurrentValue") && !j["CurrentValue"].is_null()) v.SetCurrentValue(j["CurrentValue"].get<int32_t>());
    if (j.contains("Min") && !j["Min"].is_null()) v.SetMin(j["Min"].get<int32_t>());
    if (j.contains("Max") && !j["Max"].is_null()) v.SetMax(j["Max"].get<int32_t>());
    if (j.contains("IncrementalChange") && !j["IncrementalChange"].is_null()) v.SetIncrementalChange(j["IncrementalChange"].get<int32_t>());
    if (j.contains("PageChange") && !j["PageChange"].is_null()) v.SetPageChange(j["PageChange"].get<int32_t>());
    if (j.contains("IsHorizontal") && !j["IsHorizontal"].is_null()) v.SetIsHorizontal(j["IsHorizontal"].get<bool>());
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
