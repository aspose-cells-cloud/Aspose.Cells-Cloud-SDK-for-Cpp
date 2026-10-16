#include "aspose/cells/cloud/model/Column.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Column::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_groupLevel.has_value()) j["GroupLevel"] = _groupLevel.value();
    if (_index.has_value()) j["Index"] = _index.value();
    if (_isHidden.has_value()) j["IsHidden"] = _isHidden.value();
    if (_width.has_value()) j["Width"] = _width.value();
    if (_style) j["Style"] = *_style;
    return j;
}

void to_json(nlohmann::json& j, const Column& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Column& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("GroupLevel") && !j["GroupLevel"].is_null()) v.SetGroupLevel(j["GroupLevel"].get<int32_t>());
    if (j.contains("Index") && !j["Index"].is_null()) v.SetIndex(j["Index"].get<int32_t>());
    if (j.contains("IsHidden") && !j["IsHidden"].is_null()) v.SetIsHidden(j["IsHidden"].get<bool>());
    if (j.contains("Width") && !j["Width"].is_null()) v.SetWidth(j["Width"].get<double>());
    if (j.contains("Style") && !j["Style"].is_null()) v.SetStyle(std::make_shared<LinkElement>(j["Style"].get<LinkElement>()));
}

} // namespace Aspose::Cells::Cloud
