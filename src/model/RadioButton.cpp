#include "aspose/cells/cloud/model/RadioButton.h"
#include "aspose/cells/cloud/model/GroupBox.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RadioButton::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (_groupBox) j["GroupBox"] = *_groupBox;
    if (_isChecked.has_value()) j["IsChecked"] = _isChecked.value();
    if (_shadow.has_value()) j["Shadow"] = _shadow.value();
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const RadioButton& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RadioButton& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("GroupBox") && !j["GroupBox"].is_null()) v.SetGroupBox(std::make_shared<GroupBox>(j["GroupBox"].get<GroupBox>()));
    if (j.contains("IsChecked") && !j["IsChecked"].is_null()) v.SetIsChecked(j["IsChecked"].get<bool>());
    if (j.contains("Shadow") && !j["Shadow"].is_null()) v.SetShadow(j["Shadow"].get<bool>());
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
