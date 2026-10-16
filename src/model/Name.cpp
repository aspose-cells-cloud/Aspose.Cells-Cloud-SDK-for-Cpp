#include "aspose/cells/cloud/model/Name.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Name::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_comment.empty()) j["Comment"] = _comment;
    if (_worksheetIndex.has_value()) j["WorksheetIndex"] = _worksheetIndex.value();
    if (_isReferred.has_value()) j["IsReferred"] = _isReferred.value();
    if (_isVisible.has_value()) j["IsVisible"] = _isVisible.value();
    if (!_r1C1RefersTo.empty()) j["R1C1RefersTo"] = _r1C1RefersTo;
    if (!_refersTo.empty()) j["RefersTo"] = _refersTo;
    if (!_text.empty()) j["Text"] = _text;
    return j;
}

void to_json(nlohmann::json& j, const Name& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Name& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Comment") && !j["Comment"].is_null()) v.SetComment(j["Comment"].get<std::string>());
    if (j.contains("WorksheetIndex") && !j["WorksheetIndex"].is_null()) v.SetWorksheetIndex(j["WorksheetIndex"].get<int32_t>());
    if (j.contains("IsReferred") && !j["IsReferred"].is_null()) v.SetIsReferred(j["IsReferred"].get<bool>());
    if (j.contains("IsVisible") && !j["IsVisible"].is_null()) v.SetIsVisible(j["IsVisible"].get<bool>());
    if (j.contains("R1C1RefersTo") && !j["R1C1RefersTo"].is_null()) v.SetR1C1RefersTo(j["R1C1RefersTo"].get<std::string>());
    if (j.contains("RefersTo") && !j["RefersTo"].is_null()) v.SetRefersTo(j["RefersTo"].get<std::string>());
    if (j.contains("Text") && !j["Text"].is_null()) v.SetText(j["Text"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
