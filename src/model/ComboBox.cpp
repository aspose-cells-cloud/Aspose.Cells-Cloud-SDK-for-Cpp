#include "aspose/cells/cloud/model/ComboBox.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/LinkElement.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ComboBox::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (_dropDownLines.has_value()) j["DropDownLines"] = _dropDownLines.value();
    if (!_inputRange.empty()) j["InputRange"] = _inputRange;
    if (_selectedCell) j["SelectedCell"] = *_selectedCell;
    if (_selectedIndex.has_value()) j["SelectedIndex"] = _selectedIndex.value();
    if (!_selectedValue.empty()) j["SelectedValue"] = _selectedValue;
    if (_shadow.has_value()) j["Shadow"] = _shadow.value();
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const ComboBox& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ComboBox& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("DropDownLines") && !j["DropDownLines"].is_null()) v.SetDropDownLines(j["DropDownLines"].get<int32_t>());
    if (j.contains("InputRange") && !j["InputRange"].is_null()) v.SetInputRange(j["InputRange"].get<std::string>());
    if (j.contains("SelectedCell") && !j["SelectedCell"].is_null()) v.SetSelectedCell(std::make_shared<LinkElement>(j["SelectedCell"].get<LinkElement>()));
    if (j.contains("SelectedIndex") && !j["SelectedIndex"].is_null()) v.SetSelectedIndex(j["SelectedIndex"].get<int32_t>());
    if (j.contains("SelectedValue") && !j["SelectedValue"].is_null()) v.SetSelectedValue(j["SelectedValue"].get<std::string>());
    if (j.contains("Shadow") && !j["Shadow"].is_null()) v.SetShadow(j["Shadow"].get<bool>());
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
