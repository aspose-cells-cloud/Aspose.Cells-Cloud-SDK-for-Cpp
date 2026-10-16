#include "aspose/cells/cloud/model/Spinner.h"
#include "aspose/cells/cloud/model/Link.h"
#include "aspose/cells/cloud/model/Shape.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Spinner::ToJson() const {
    nlohmann::json j = Shape::ToJson();
    if (_currentValue.has_value()) j["CurrentValue"] = _currentValue.value();
    if (_incrementalChange.has_value()) j["IncrementalChange"] = _incrementalChange.value();
    if (_max.has_value()) j["Max"] = _max.value();
    if (_min.has_value()) j["Min"] = _min.value();
    if (_shadow.has_value()) j["Shadow"] = _shadow.value();
    if (_link) j["link"] = *_link;
    return j;
}

void to_json(nlohmann::json& j, const Spinner& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Spinner& v) {
    from_json(j, static_cast<Shape&>(v));
    if (j.contains("CurrentValue") && !j["CurrentValue"].is_null()) v.SetCurrentValue(j["CurrentValue"].get<int32_t>());
    if (j.contains("IncrementalChange") && !j["IncrementalChange"].is_null()) v.SetIncrementalChange(j["IncrementalChange"].get<int32_t>());
    if (j.contains("Max") && !j["Max"].is_null()) v.SetMax(j["Max"].get<int32_t>());
    if (j.contains("Min") && !j["Min"].is_null()) v.SetMin(j["Min"].get<int32_t>());
    if (j.contains("Shadow") && !j["Shadow"].is_null()) v.SetShadow(j["Shadow"].get<bool>());
    if (j.contains("link") && !j["link"].is_null()) v.SetLink(std::make_shared<Link>(j["link"].get<Link>()));
}

} // namespace Aspose::Cells::Cloud
