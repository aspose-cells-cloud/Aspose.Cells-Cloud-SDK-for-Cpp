#include "aspose/cells/cloud/model/Row.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Row::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (_groupLevel.has_value()) j["GroupLevel"] = _groupLevel.value();
    if (_height.has_value()) j["Height"] = _height.value();
    if (_index.has_value()) j["Index"] = _index.value();
    if (_isBlank.has_value()) j["IsBlank"] = _isBlank.value();
    if (_isHeightMatched.has_value()) j["IsHeightMatched"] = _isHeightMatched.value();
    if (_isHidden.has_value()) j["IsHidden"] = _isHidden.value();
    if (_style) j["Style"] = *_style;
    return j;
}

void to_json(nlohmann::json& j, const Row& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Row& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("GroupLevel") && !j["GroupLevel"].is_null()) v.SetGroupLevel(j["GroupLevel"].get<int32_t>());
    if (j.contains("Height") && !j["Height"].is_null()) v.SetHeight(j["Height"].get<double>());
    if (j.contains("Index") && !j["Index"].is_null()) v.SetIndex(j["Index"].get<int32_t>());
    if (j.contains("IsBlank") && !j["IsBlank"].is_null()) v.SetIsBlank(j["IsBlank"].get<bool>());
    if (j.contains("IsHeightMatched") && !j["IsHeightMatched"].is_null()) v.SetIsHeightMatched(j["IsHeightMatched"].get<bool>());
    if (j.contains("IsHidden") && !j["IsHidden"].is_null()) v.SetIsHidden(j["IsHidden"].get<bool>());
    if (j.contains("Style") && !j["Style"].is_null()) v.SetStyle(std::make_shared<LinkElement>(j["Style"].get<LinkElement>()));
}

} // namespace Aspose::Cells::Cloud
