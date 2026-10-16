#include "aspose/cells/cloud/model/CheckBox.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CheckBox::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (!_checkedValue.empty()) j["CheckedValue"] = _checkedValue;
    if (_shadow.has_value()) j["Shadow"] = _shadow.value();
    if (_value.has_value()) j["Value"] = _value.value();
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const CheckBox& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CheckBox& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("CheckedValue") && !j["CheckedValue"].is_null()) v.SetCheckedValue(j["CheckedValue"].get<std::string>());
    if (j.contains("Shadow") && !j["Shadow"].is_null()) v.SetShadow(j["Shadow"].get<bool>());
    if (j.contains("Value") && !j["Value"].is_null()) v.SetValue(j["Value"].get<bool>());
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
