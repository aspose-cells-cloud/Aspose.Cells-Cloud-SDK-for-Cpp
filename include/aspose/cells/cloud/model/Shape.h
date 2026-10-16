#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

class Font;

/// Shape Represents the msodrawing object.
class Shape : public LinkElement {
public:
    virtual ~Shape() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the name of the shape.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Gets mso drawing type.
    const std::string& GetMsoDrawingType() const { return _msoDrawingType; }
    void SetMsoDrawingType(const std::string& value) { _msoDrawingType = value; }

    /// Gets and sets the auto shape type.
    const std::string& GetAutoShapeType() const { return _autoShapeType; }
    void SetAutoShapeType(const std::string& value) { _autoShapeType = value; }

    /// Represents the way the drawing object is attached to the cells below it. The property controls the placement of an object on a worksheet.
    const std::string& GetPlacement() const { return _placement; }
    void SetPlacement(const std::string& value) { _placement = value; }

    /// Represents upper left corner row index.
    const std::optional<int32_t>& GetUpperLeftRow() const { return _upperLeftRow; }
    void SetUpperLeftRow(std::optional<int32_t> value) { _upperLeftRow = std::move(value); }
    void SetUpperLeftRow(int32_t value) { _upperLeftRow = value; }

    /// Represents the vertical offset of shape from its top row, in unit of pixels.
    const std::optional<int32_t>& GetTop() const { return _top; }
    void SetTop(std::optional<int32_t> value) { _top = std::move(value); }
    void SetTop(int32_t value) { _top = value; }

    /// Represents upper left corner column index.
    const std::optional<int32_t>& GetUpperLeftColumn() const { return _upperLeftColumn; }
    void SetUpperLeftColumn(std::optional<int32_t> value) { _upperLeftColumn = std::move(value); }
    void SetUpperLeftColumn(int32_t value) { _upperLeftColumn = value; }

    /// Represents the horizontal offset of shape from its left column, in unit of pixels.
    const std::optional<int32_t>& GetLeft() const { return _left; }
    void SetLeft(std::optional<int32_t> value) { _left = std::move(value); }
    void SetLeft(int32_t value) { _left = value; }

    /// Represents lower right corner row index.
    const std::optional<int32_t>& GetLowerRightRow() const { return _lowerRightRow; }
    void SetLowerRightRow(std::optional<int32_t> value) { _lowerRightRow = std::move(value); }
    void SetLowerRightRow(int32_t value) { _lowerRightRow = value; }

    /// Represents the width of the shape's vertical offset from its lower bottom corner row, in unit of pixels.
    const std::optional<int32_t>& GetBottom() const { return _bottom; }
    void SetBottom(std::optional<int32_t> value) { _bottom = std::move(value); }
    void SetBottom(int32_t value) { _bottom = value; }

    /// Represents lower right corner column index.
    const std::optional<int32_t>& GetLowerRightColumn() const { return _lowerRightColumn; }
    void SetLowerRightColumn(std::optional<int32_t> value) { _lowerRightColumn = std::move(value); }
    void SetLowerRightColumn(int32_t value) { _lowerRightColumn = value; }

    /// Represents the width of the shape's horizontal  offset from its lower right corner column, in unit of pixels.
    const std::optional<int32_t>& GetRight() const { return _right; }
    void SetRight(std::optional<int32_t> value) { _right = std::move(value); }
    void SetRight(int32_t value) { _right = value; }

    /// Represents the width of shape, in unit of pixels.
    const std::optional<int32_t>& GetWidth() const { return _width; }
    void SetWidth(std::optional<int32_t> value) { _width = std::move(value); }
    void SetWidth(int32_t value) { _width = value; }

    /// Represents the height of shape, in unit of pixel.
    const std::optional<int32_t>& GetHeight() const { return _height; }
    void SetHeight(std::optional<int32_t> value) { _height = std::move(value); }
    void SetHeight(int32_t value) { _height = value; }

    /// Gets and sets the horizontal offset of shape from worksheet left border,in unit of pixels.
    const std::optional<int32_t>& GetX() const { return _x; }
    void SetX(std::optional<int32_t> value) { _x = std::move(value); }
    void SetX(int32_t value) { _x = value; }

    /// Gets and sets the vertical offset of shape from worksheet top border,in unit of pixels.
    const std::optional<int32_t>& GetY() const { return _y; }
    void SetY(std::optional<int32_t> value) { _y = std::move(value); }
    void SetY(int32_t value) { _y = value; }

    /// Gets and sets the rotation of the shape.
    const std::optional<double>& GetRotationAngle() const { return _rotationAngle; }
    void SetRotationAngle(std::optional<double> value) { _rotationAngle = std::move(value); }
    void SetRotationAngle(double value) { _rotationAngle = value; }

    /// Gets and sets the html string which contains data and some formats in this textbox.
    const std::string& GetHtmlText() const { return _htmlText; }
    void SetHtmlText(const std::string& value) { _htmlText = value; }

    /// Represents the string in this TextBox object.
    const std::string& GetText() const { return _text; }
    void SetText(const std::string& value) { _text = value; }

    /// Returns or sets the descriptive (alternative) text string of the  object.
    const std::string& GetAlternativeText() const { return _alternativeText; }
    void SetAlternativeText(const std::string& value) { _alternativeText = value; }

    /// Gets and sets the text horizontal alignment type of the shape.
    const std::string& GetTextHorizontalAlignment() const { return _textHorizontalAlignment; }
    void SetTextHorizontalAlignment(const std::string& value) { _textHorizontalAlignment = value; }

    /// Gets and sets the text horizontal overflow type of the shape which contains text.
    const std::string& GetTextHorizontalOverflow() const { return _textHorizontalOverflow; }
    void SetTextHorizontalOverflow(const std::string& value) { _textHorizontalOverflow = value; }

    /// Gets and sets the text orientation type of the shape.
    const std::string& GetTextOrientationType() const { return _textOrientationType; }
    void SetTextOrientationType(const std::string& value) { _textOrientationType = value; }

    /// Gets and sets the text vertical alignment type of the shape.
    const std::string& GetTextVerticalAlignment() const { return _textVerticalAlignment; }
    void SetTextVerticalAlignment(const std::string& value) { _textVerticalAlignment = value; }

    /// Gets and sets the text vertical overflow type of the shape which contains text.
    const std::string& GetTextVerticalOverflow() const { return _textVerticalOverflow; }
    void SetTextVerticalOverflow(const std::string& value) { _textVerticalOverflow = value; }

    /// Indicates whether the shape is a group.
    const std::optional<bool>& GetIsGroup() const { return _isGroup; }
    void SetIsGroup(std::optional<bool> value) { _isGroup = std::move(value); }
    void SetIsGroup(bool value) { _isGroup = value; }

    /// Indicates whether the object is visible.
    const std::optional<bool>& GetIsHidden() const { return _isHidden; }
    void SetIsHidden(std::optional<bool> value) { _isHidden = std::move(value); }
    void SetIsHidden(bool value) { _isHidden = value; }

    /// True means that don't allow changes in aspect ratio.
    const std::optional<bool>& GetIsLockAspectRatio() const { return _isLockAspectRatio; }
    void SetIsLockAspectRatio(std::optional<bool> value) { _isLockAspectRatio = std::move(value); }
    void SetIsLockAspectRatio(bool value) { _isLockAspectRatio = value; }

    /// True if the object is locked, False if the object can be modified when the sheet is protected.
    const std::optional<bool>& GetIsLocked() const { return _isLocked; }
    void SetIsLocked(std::optional<bool> value) { _isLocked = std::move(value); }
    void SetIsLocked(bool value) { _isLocked = value; }

    /// True if the object is printable
    const std::optional<bool>& GetIsPrintable() const { return _isPrintable; }
    void SetIsPrintable(std::optional<bool> value) { _isPrintable = std::move(value); }
    void SetIsPrintable(bool value) { _isPrintable = value; }

    /// Gets and sets the text wrapped type of the shape which contains text.
    const std::optional<bool>& GetIsTextWrapped() const { return _isTextWrapped; }
    void SetIsTextWrapped(std::optional<bool> value) { _isTextWrapped = std::move(value); }
    void SetIsTextWrapped(bool value) { _isTextWrapped = value; }

    /// Indicates whether this shape is a word art.
    const std::optional<bool>& GetIsWordArt() const { return _isWordArt; }
    void SetIsWordArt(std::optional<bool> value) { _isWordArt = std::move(value); }
    void SetIsWordArt(bool value) { _isWordArt = value; }

    /// Gets or sets the worksheet range linked to the control's value.
    const std::string& GetLinkedCell() const { return _linkedCell; }
    void SetLinkedCell(const std::string& value) { _linkedCell = value; }

    /// Returns the position of a shape in the z-order.
    const std::optional<int32_t>& GetZOrderPosition() const { return _zOrderPosition; }
    void SetZOrderPosition(std::optional<int32_t> value) { _zOrderPosition = std::move(value); }
    void SetZOrderPosition(int32_t value) { _zOrderPosition = value; }

    /// Represents the font of shape.
    std::shared_ptr<Font> GetFont() const { return _font; }
    void SetFont(std::shared_ptr<Font> value) { _font = std::move(value); }

    /// Gets the hyperlink of the shape.
    const std::string& GetHyperlink() const { return _hyperlink; }
    void SetHyperlink(const std::string& value) { _hyperlink = value; }

private:
    std::string _name;
    std::string _msoDrawingType;
    std::string _autoShapeType;
    std::string _placement;
    std::optional<int32_t> _upperLeftRow;
    std::optional<int32_t> _top;
    std::optional<int32_t> _upperLeftColumn;
    std::optional<int32_t> _left;
    std::optional<int32_t> _lowerRightRow;
    std::optional<int32_t> _bottom;
    std::optional<int32_t> _lowerRightColumn;
    std::optional<int32_t> _right;
    std::optional<int32_t> _width;
    std::optional<int32_t> _height;
    std::optional<int32_t> _x;
    std::optional<int32_t> _y;
    std::optional<double> _rotationAngle;
    std::string _htmlText;
    std::string _text;
    std::string _alternativeText;
    std::string _textHorizontalAlignment;
    std::string _textHorizontalOverflow;
    std::string _textOrientationType;
    std::string _textVerticalAlignment;
    std::string _textVerticalOverflow;
    std::optional<bool> _isGroup;
    std::optional<bool> _isHidden;
    std::optional<bool> _isLockAspectRatio;
    std::optional<bool> _isLocked;
    std::optional<bool> _isPrintable;
    std::optional<bool> _isTextWrapped;
    std::optional<bool> _isWordArt;
    std::string _linkedCell;
    std::optional<int32_t> _zOrderPosition;
    std::shared_ptr<Font> _font;
    std::string _hyperlink;
};

void to_json(nlohmann::json& j, const Shape& v);
void from_json(const nlohmann::json& j, Shape& v);

} // namespace Aspose::Cells::Cloud
