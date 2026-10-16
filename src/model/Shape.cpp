#include "aspose/cells/cloud/model/Shape.h"
#include "aspose/cells/cloud/model/Font.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

nlohmann::json Shape::ToJson() const {
    nlohmann::json j = LinkElement::ToJson();
    if (!_name.empty()) j["Name"] = _name;
    if (!_msoDrawingType.empty()) j["MsoDrawingType"] = _msoDrawingType;
    if (!_autoShapeType.empty()) j["AutoShapeType"] = _autoShapeType;
    if (!_placement.empty()) j["Placement"] = _placement;
    if (_upperLeftRow.has_value()) j["UpperLeftRow"] = _upperLeftRow.value();
    if (_top.has_value()) j["Top"] = _top.value();
    if (_upperLeftColumn.has_value()) j["UpperLeftColumn"] = _upperLeftColumn.value();
    if (_left.has_value()) j["Left"] = _left.value();
    if (_lowerRightRow.has_value()) j["LowerRightRow"] = _lowerRightRow.value();
    if (_bottom.has_value()) j["Bottom"] = _bottom.value();
    if (_lowerRightColumn.has_value()) j["LowerRightColumn"] = _lowerRightColumn.value();
    if (_right.has_value()) j["Right"] = _right.value();
    if (_width.has_value()) j["Width"] = _width.value();
    if (_height.has_value()) j["Height"] = _height.value();
    if (_x.has_value()) j["X"] = _x.value();
    if (_y.has_value()) j["Y"] = _y.value();
    if (_rotationAngle.has_value()) j["RotationAngle"] = _rotationAngle.value();
    if (!_htmlText.empty()) j["HtmlText"] = _htmlText;
    if (!_text.empty()) j["Text"] = _text;
    if (!_alternativeText.empty()) j["AlternativeText"] = _alternativeText;
    if (!_textHorizontalAlignment.empty()) j["TextHorizontalAlignment"] = _textHorizontalAlignment;
    if (!_textHorizontalOverflow.empty()) j["TextHorizontalOverflow"] = _textHorizontalOverflow;
    if (!_textOrientationType.empty()) j["TextOrientationType"] = _textOrientationType;
    if (!_textVerticalAlignment.empty()) j["TextVerticalAlignment"] = _textVerticalAlignment;
    if (!_textVerticalOverflow.empty()) j["TextVerticalOverflow"] = _textVerticalOverflow;
    if (_isGroup.has_value()) j["IsGroup"] = _isGroup.value();
    if (_isHidden.has_value()) j["IsHidden"] = _isHidden.value();
    if (_isLockAspectRatio.has_value()) j["IsLockAspectRatio"] = _isLockAspectRatio.value();
    if (_isLocked.has_value()) j["IsLocked"] = _isLocked.value();
    if (_isPrintable.has_value()) j["IsPrintable"] = _isPrintable.value();
    if (_isTextWrapped.has_value()) j["IsTextWrapped"] = _isTextWrapped.value();
    if (_isWordArt.has_value()) j["IsWordArt"] = _isWordArt.value();
    if (!_linkedCell.empty()) j["LinkedCell"] = _linkedCell;
    if (_zOrderPosition.has_value()) j["ZOrderPosition"] = _zOrderPosition.value();
    if (_font) j["Font"] = *_font;
    if (!_hyperlink.empty()) j["Hyperlink"] = _hyperlink;
    return j;
}

void to_json(nlohmann::json& j, const Shape& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, Shape& v) {
    from_json(j, static_cast<LinkElement&>(v));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("MsoDrawingType") && !j["MsoDrawingType"].is_null()) v.SetMsoDrawingType(j["MsoDrawingType"].get<std::string>());
    if (j.contains("AutoShapeType") && !j["AutoShapeType"].is_null()) v.SetAutoShapeType(j["AutoShapeType"].get<std::string>());
    if (j.contains("Placement") && !j["Placement"].is_null()) v.SetPlacement(j["Placement"].get<std::string>());
    if (j.contains("UpperLeftRow") && !j["UpperLeftRow"].is_null()) v.SetUpperLeftRow(j["UpperLeftRow"].get<int32_t>());
    if (j.contains("Top") && !j["Top"].is_null()) v.SetTop(j["Top"].get<int32_t>());
    if (j.contains("UpperLeftColumn") && !j["UpperLeftColumn"].is_null()) v.SetUpperLeftColumn(j["UpperLeftColumn"].get<int32_t>());
    if (j.contains("Left") && !j["Left"].is_null()) v.SetLeft(j["Left"].get<int32_t>());
    if (j.contains("LowerRightRow") && !j["LowerRightRow"].is_null()) v.SetLowerRightRow(j["LowerRightRow"].get<int32_t>());
    if (j.contains("Bottom") && !j["Bottom"].is_null()) v.SetBottom(j["Bottom"].get<int32_t>());
    if (j.contains("LowerRightColumn") && !j["LowerRightColumn"].is_null()) v.SetLowerRightColumn(j["LowerRightColumn"].get<int32_t>());
    if (j.contains("Right") && !j["Right"].is_null()) v.SetRight(j["Right"].get<int32_t>());
    if (j.contains("Width") && !j["Width"].is_null()) v.SetWidth(j["Width"].get<int32_t>());
    if (j.contains("Height") && !j["Height"].is_null()) v.SetHeight(j["Height"].get<int32_t>());
    if (j.contains("X") && !j["X"].is_null()) v.SetX(j["X"].get<int32_t>());
    if (j.contains("Y") && !j["Y"].is_null()) v.SetY(j["Y"].get<int32_t>());
    if (j.contains("RotationAngle") && !j["RotationAngle"].is_null()) v.SetRotationAngle(j["RotationAngle"].get<double>());
    if (j.contains("HtmlText") && !j["HtmlText"].is_null()) v.SetHtmlText(j["HtmlText"].get<std::string>());
    if (j.contains("Text") && !j["Text"].is_null()) v.SetText(j["Text"].get<std::string>());
    if (j.contains("AlternativeText") && !j["AlternativeText"].is_null()) v.SetAlternativeText(j["AlternativeText"].get<std::string>());
    if (j.contains("TextHorizontalAlignment") && !j["TextHorizontalAlignment"].is_null()) v.SetTextHorizontalAlignment(j["TextHorizontalAlignment"].get<std::string>());
    if (j.contains("TextHorizontalOverflow") && !j["TextHorizontalOverflow"].is_null()) v.SetTextHorizontalOverflow(j["TextHorizontalOverflow"].get<std::string>());
    if (j.contains("TextOrientationType") && !j["TextOrientationType"].is_null()) v.SetTextOrientationType(j["TextOrientationType"].get<std::string>());
    if (j.contains("TextVerticalAlignment") && !j["TextVerticalAlignment"].is_null()) v.SetTextVerticalAlignment(j["TextVerticalAlignment"].get<std::string>());
    if (j.contains("TextVerticalOverflow") && !j["TextVerticalOverflow"].is_null()) v.SetTextVerticalOverflow(j["TextVerticalOverflow"].get<std::string>());
    if (j.contains("IsGroup") && !j["IsGroup"].is_null()) v.SetIsGroup(j["IsGroup"].get<bool>());
    if (j.contains("IsHidden") && !j["IsHidden"].is_null()) v.SetIsHidden(j["IsHidden"].get<bool>());
    if (j.contains("IsLockAspectRatio") && !j["IsLockAspectRatio"].is_null()) v.SetIsLockAspectRatio(j["IsLockAspectRatio"].get<bool>());
    if (j.contains("IsLocked") && !j["IsLocked"].is_null()) v.SetIsLocked(j["IsLocked"].get<bool>());
    if (j.contains("IsPrintable") && !j["IsPrintable"].is_null()) v.SetIsPrintable(j["IsPrintable"].get<bool>());
    if (j.contains("IsTextWrapped") && !j["IsTextWrapped"].is_null()) v.SetIsTextWrapped(j["IsTextWrapped"].get<bool>());
    if (j.contains("IsWordArt") && !j["IsWordArt"].is_null()) v.SetIsWordArt(j["IsWordArt"].get<bool>());
    if (j.contains("LinkedCell") && !j["LinkedCell"].is_null()) v.SetLinkedCell(j["LinkedCell"].get<std::string>());
    if (j.contains("ZOrderPosition") && !j["ZOrderPosition"].is_null()) v.SetZOrderPosition(j["ZOrderPosition"].get<int32_t>());
    if (j.contains("Font") && !j["Font"].is_null()) v.SetFont(std::make_shared<Font>(j["Font"].get<Font>()));
    if (j.contains("Hyperlink") && !j["Hyperlink"].is_null()) v.SetHyperlink(j["Hyperlink"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
