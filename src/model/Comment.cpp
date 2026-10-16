#include "aspose/cells/cloud/model/Comment.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Comment::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_cellName.empty()) j["CellName"] = _cellName;
    if (!_author.empty()) j["Author"] = _author;
    if (!_htmlNote.empty()) j["HtmlNote"] = _htmlNote;
    if (!_note.empty()) j["Note"] = _note;
    if (_autoSize.has_value()) j["AutoSize"] = _autoSize.value();
    if (_isVisible.has_value()) j["IsVisible"] = _isVisible.value();
    if (_width.has_value()) j["Width"] = _width.value();
    if (_height.has_value()) j["Height"] = _height.value();
    if (!_textHorizontalAlignment.empty()) j["TextHorizontalAlignment"] = _textHorizontalAlignment;
    if (!_textOrientationType.empty()) j["TextOrientationType"] = _textOrientationType;
    if (!_textVerticalAlignment.empty()) j["TextVerticalAlignment"] = _textVerticalAlignment;
    return j;
}

void to_json(nlohmann::json& j, const Comment& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Comment& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("CellName") && !j["CellName"].is_null()) v.SetCellName(j["CellName"].get<std::string>());
    if (j.contains("Author") && !j["Author"].is_null()) v.SetAuthor(j["Author"].get<std::string>());
    if (j.contains("HtmlNote") && !j["HtmlNote"].is_null()) v.SetHtmlNote(j["HtmlNote"].get<std::string>());
    if (j.contains("Note") && !j["Note"].is_null()) v.SetNote(j["Note"].get<std::string>());
    if (j.contains("AutoSize") && !j["AutoSize"].is_null()) v.SetAutoSize(j["AutoSize"].get<bool>());
    if (j.contains("IsVisible") && !j["IsVisible"].is_null()) v.SetIsVisible(j["IsVisible"].get<bool>());
    if (j.contains("Width") && !j["Width"].is_null()) v.SetWidth(j["Width"].get<int32_t>());
    if (j.contains("Height") && !j["Height"].is_null()) v.SetHeight(j["Height"].get<int32_t>());
    if (j.contains("TextHorizontalAlignment") && !j["TextHorizontalAlignment"].is_null()) v.SetTextHorizontalAlignment(j["TextHorizontalAlignment"].get<std::string>());
    if (j.contains("TextOrientationType") && !j["TextOrientationType"].is_null()) v.SetTextOrientationType(j["TextOrientationType"].get<std::string>());
    if (j.contains("TextVerticalAlignment") && !j["TextVerticalAlignment"].is_null()) v.SetTextVerticalAlignment(j["TextVerticalAlignment"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
