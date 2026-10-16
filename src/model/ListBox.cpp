#include "aspose/cells/cloud/model/ListBox.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ListBox::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (!_inputRange.empty()) j["InputRange"] = _inputRange;
    if (_itemCount.has_value()) j["ItemCount"] = _itemCount.value();
    if (_pageChange.has_value()) j["PageChange"] = _pageChange.value();
    if (!_selectedCells.empty()) j["SelectedCells"] = _selectedCells;
    if (_selectedIndex.has_value()) j["SelectedIndex"] = _selectedIndex.value();
    if (!_selectionType.empty()) j["SelectionType"] = _selectionType;
    if (_shadow.has_value()) j["Shadow"] = _shadow.value();
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const ListBox& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ListBox& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("InputRange") && !j["InputRange"].is_null()) v.SetInputRange(j["InputRange"].get<std::string>());
    if (j.contains("ItemCount") && !j["ItemCount"].is_null()) v.SetItemCount(j["ItemCount"].get<int32_t>());
    if (j.contains("PageChange") && !j["PageChange"].is_null()) v.SetPageChange(j["PageChange"].get<int32_t>());
    if (j.contains("SelectedCells") && !j["SelectedCells"].is_null()) v.SetSelectedCells(j["SelectedCells"].get<std::vector<LinkElement>>());
    if (j.contains("SelectedIndex") && !j["SelectedIndex"].is_null()) v.SetSelectedIndex(j["SelectedIndex"].get<int32_t>());
    if (j.contains("SelectionType") && !j["SelectionType"].is_null()) v.SetSelectionType(j["SelectionType"].get<std::string>());
    if (j.contains("Shadow") && !j["Shadow"].is_null()) v.SetShadow(j["Shadow"].get<bool>());
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
