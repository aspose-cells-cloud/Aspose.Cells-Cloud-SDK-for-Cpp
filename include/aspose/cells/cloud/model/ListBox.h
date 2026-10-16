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

/// ListBox Represents a list box object.
class ListBox : public Shape {
public:
    virtual ~ListBox() = default;
    virtual nlohmann::json ToJson() const;
    /// This property stores the input range for the class.
    const std::string& GetInputRange() const { return _inputRange; }
    void SetInputRange(const std::string& value) { _inputRange = value; }

    /// Gets the number of items in the list box.
    const std::optional<int32_t>& GetItemCount() const { return _itemCount; }
    void SetItemCount(std::optional<int32_t> value) { _itemCount = std::move(value); }
    void SetItemCount(int32_t value) { _itemCount = value; }

    /// Specifies the amount by which the control's value is changed when the user clicks on the scrollbar's page up or page down region.
    const std::optional<int32_t>& GetPageChange() const { return _pageChange; }
    void SetPageChange(std::optional<int32_t> value) { _pageChange = std::move(value); }
    void SetPageChange(int32_t value) { _pageChange = value; }

    /// Gets the selected cells. Returns null if the input range is not set or no item is selected
    const std::vector<LinkElement>& GetSelectedCells() const { return _selectedCells; }
    void SetSelectedCells(std::vector<LinkElement> value) { _selectedCells = std::move(value); }

    /// Gets or sets the index number of the currently selected item in a list box or combo box. Zero-based.
    const std::optional<int32_t>& GetSelectedIndex() const { return _selectedIndex; }
    void SetSelectedIndex(std::optional<int32_t> value) { _selectedIndex = std::move(value); }
    void SetSelectedIndex(int32_t value) { _selectedIndex = value; }

    /// Gets or sets the selection mode of the specified list box.
    const std::string& GetSelectionType() const { return _selectionType; }
    void SetSelectionType(const std::string& value) { _selectionType = value; }

    /// Indicates whether the combobox has 3-D shading.
    const std::optional<bool>& GetShadow() const { return _shadow; }
    void SetShadow(std::optional<bool> value) { _shadow = std::move(value); }
    void SetShadow(bool value) { _shadow = value; }

    std::shared_ptr<Link> GetLink() const { return _link; }
    void SetLink(std::shared_ptr<Link> value) { _link = std::move(value); }

private:
    std::string _inputRange;
    std::optional<int32_t> _itemCount;
    std::optional<int32_t> _pageChange;
    std::vector<LinkElement> _selectedCells;
    std::optional<int32_t> _selectedIndex;
    std::string _selectionType;
    std::optional<bool> _shadow;
    std::shared_ptr<Link> _link;
};

void to_json(nlohmann::json& j, const ListBox& v);
void from_json(const nlohmann::json& j, ListBox& v);

} // namespace Aspose::Cells::Cloud
