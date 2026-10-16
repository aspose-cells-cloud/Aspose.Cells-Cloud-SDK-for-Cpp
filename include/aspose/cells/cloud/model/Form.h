#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Link;

/// Form I'm happy to help! Please provide the features you would like me to summarize into one sentence for the class.
class Form : public Shape {
public:
    virtual ~Form() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "FormType" of type string which can be both accessed and modified.
    const std::string& GetFormType() const { return _formType; }
    void SetFormType(const std::string& value) { _formType = value; }

    const std::string& GetCheckedValue() const { return _checkedValue; }
    void SetCheckedValue(const std::string& value) { _checkedValue = value; }

    const std::optional<bool>& GetShadow() const { return _shadow; }
    void SetShadow(std::optional<bool> value) { _shadow = std::move(value); }
    void SetShadow(bool value) { _shadow = value; }

    const std::string& GetInputRange() const { return _inputRange; }
    void SetInputRange(const std::string& value) { _inputRange = value; }

    const std::optional<int32_t>& GetSelectedIndex() const { return _selectedIndex; }
    void SetSelectedIndex(std::optional<int32_t> value) { _selectedIndex = std::move(value); }
    void SetSelectedIndex(int32_t value) { _selectedIndex = value; }

    const std::string& GetSelectedValue() const { return _selectedValue; }
    void SetSelectedValue(const std::string& value) { _selectedValue = value; }

    std::shared_ptr<LinkElement> GetSelectedCell() const { return _selectedCell; }
    void SetSelectedCell(std::shared_ptr<LinkElement> value) { _selectedCell = std::move(value); }

    const std::optional<int32_t>& GetDropDownLines() const { return _dropDownLines; }
    void SetDropDownLines(std::optional<int32_t> value) { _dropDownLines = std::move(value); }
    void SetDropDownLines(int32_t value) { _dropDownLines = value; }

    const std::optional<int32_t>& GetItemCount() const { return _itemCount; }
    void SetItemCount(std::optional<int32_t> value) { _itemCount = std::move(value); }
    void SetItemCount(int32_t value) { _itemCount = value; }

    const std::vector<LinkElement>& GetSelectedCells() const { return _selectedCells; }
    void SetSelectedCells(std::vector<LinkElement> value) { _selectedCells = std::move(value); }

    const std::string& GetSelectionType() const { return _selectionType; }
    void SetSelectionType(const std::string& value) { _selectionType = value; }

    const std::optional<bool>& GetIsChecked() const { return _isChecked; }
    void SetIsChecked(std::optional<bool> value) { _isChecked = std::move(value); }
    void SetIsChecked(bool value) { _isChecked = value; }

    const std::optional<int32_t>& GetCurrentValue() const { return _currentValue; }
    void SetCurrentValue(std::optional<int32_t> value) { _currentValue = std::move(value); }
    void SetCurrentValue(int32_t value) { _currentValue = value; }

    const std::optional<int32_t>& GetMin() const { return _min; }
    void SetMin(std::optional<int32_t> value) { _min = std::move(value); }
    void SetMin(int32_t value) { _min = value; }

    const std::optional<int32_t>& GetMax() const { return _max; }
    void SetMax(std::optional<int32_t> value) { _max = std::move(value); }
    void SetMax(int32_t value) { _max = value; }

    const std::optional<int32_t>& GetIncrementalChange() const { return _incrementalChange; }
    void SetIncrementalChange(std::optional<int32_t> value) { _incrementalChange = std::move(value); }
    void SetIncrementalChange(int32_t value) { _incrementalChange = value; }

    const std::optional<int32_t>& GetPageChange() const { return _pageChange; }
    void SetPageChange(std::optional<int32_t> value) { _pageChange = std::move(value); }
    void SetPageChange(int32_t value) { _pageChange = value; }

    const std::optional<bool>& GetIsHorizontal() const { return _isHorizontal; }
    void SetIsHorizontal(std::optional<bool> value) { _isHorizontal = std::move(value); }
    void SetIsHorizontal(bool value) { _isHorizontal = value; }

    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::string _formType;
    std::string _checkedValue;
    std::optional<bool> _shadow;
    std::string _inputRange;
    std::optional<int32_t> _selectedIndex;
    std::string _selectedValue;
    std::shared_ptr<LinkElement> _selectedCell;
    std::optional<int32_t> _dropDownLines;
    std::optional<int32_t> _itemCount;
    std::vector<LinkElement> _selectedCells;
    std::string _selectionType;
    std::optional<bool> _isChecked;
    std::optional<int32_t> _currentValue;
    std::optional<int32_t> _min;
    std::optional<int32_t> _max;
    std::optional<int32_t> _incrementalChange;
    std::optional<int32_t> _pageChange;
    std::optional<bool> _isHorizontal;
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const Form& v);
void from_json(const nlohmann::json& j, Form& v);

} // namespace Aspose::Cells::Cloud
