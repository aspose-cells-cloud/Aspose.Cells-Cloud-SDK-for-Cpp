#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

class Link;
class LinkElement;

/// ComboBox Represents the control form ComboBox.
class ComboBox : public Shape {
public:
    virtual ~ComboBox() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets or sets the number of list lines displayed in the drop-down portion of a combo box.
    const std::optional<int32_t>& GetDropDownLines() const { return _dropDownLines; }
    void SetDropDownLines(std::optional<int32_t> value) { _dropDownLines = std::move(value); }
    void SetDropDownLines(int32_t value) { _dropDownLines = value; }

    /// Property Summary: Contains a public string property named "InputRange" with both get and set accessors.
    const std::string& GetInputRange() const { return _inputRange; }
    void SetInputRange(const std::string& value) { _inputRange = value; }

    /// Gets the selected cell in the input range of the combo box.
    std::shared_ptr<LinkElement> GetSelectedCell() const { return _selectedCell; }
    void SetSelectedCell(std::shared_ptr<LinkElement> value) { _selectedCell = std::move(value); }

    /// Gets or sets the index number of the currently selected item in a list box or combo box. Zero-based.
    const std::optional<int32_t>& GetSelectedIndex() const { return _selectedIndex; }
    void SetSelectedIndex(std::optional<int32_t> value) { _selectedIndex = std::move(value); }
    void SetSelectedIndex(int32_t value) { _selectedIndex = value; }

    /// Gets the selected value of the combox box.
    const std::string& GetSelectedValue() const { return _selectedValue; }
    void SetSelectedValue(const std::string& value) { _selectedValue = value; }

    /// Indicates whether the combobox has 3-D shading.
    const std::optional<bool>& GetShadow() const { return _shadow; }
    void SetShadow(std::optional<bool> value) { _shadow = std::move(value); }
    void SetShadow(bool value) { _shadow = value; }

    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::optional<int32_t> _dropDownLines;
    std::string _inputRange;
    std::shared_ptr<LinkElement> _selectedCell;
    std::optional<int32_t> _selectedIndex;
    std::string _selectedValue;
    std::optional<bool> _shadow;
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const ComboBox& v);
void from_json(const nlohmann::json& j, ComboBox& v);

} // namespace Aspose::Cells::Cloud
