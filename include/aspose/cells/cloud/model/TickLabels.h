#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

class Font;

/// TickLabels Represents the tick-mark labels associated with tick marks on a chart axis.
class TickLabels : public LinkElement {
public:
    virtual ~TickLabels() = default;
    virtual nlohmann::json ToJson() const;
    /// True if the text in the object changes font size when the object size changes. The default value is True.
    const std::optional<bool>& GetAutoScaleFont() const { return _autoScaleFont; }
    void SetAutoScaleFont(std::optional<bool> value) { _autoScaleFont = std::move(value); }
    void SetAutoScaleFont(bool value) { _autoScaleFont = value; }

    /// Gets and sets the display mode of the background
    const std::string& GetBackgroundMode() const { return _backgroundMode; }
    void SetBackgroundMode(const std::string& value) { _backgroundMode = value; }

    /// Returns a  object that represents the font of the specified TickLabels object.
    std::shared_ptr<Font> GetFont() const { return _font; }
    void SetFont(std::shared_ptr<Font> value) { _font = std::move(value); }

    /// Represents the format number for the TickLabels object.
    const std::optional<int32_t>& GetNumber() const { return _number; }
    void SetNumber(std::optional<int32_t> value) { _number = std::move(value); }
    void SetNumber(int32_t value) { _number = value; }

    /// Represents the format string for the TickLabels object.
    const std::string& GetNumberFormat() const { return _numberFormat; }
    void SetNumberFormat(const std::string& value) { _numberFormat = value; }

    /// True if the number format is linked to the cells (so that the number format changes in the labels when it changes in the cells).
    const std::optional<bool>& GetNumberFormatLinked() const { return _numberFormatLinked; }
    void SetNumberFormatLinked(std::optional<bool> value) { _numberFormatLinked = std::move(value); }
    void SetNumberFormatLinked(bool value) { _numberFormatLinked = value; }

    /// Gets and sets the distance of labels from the axis.
    const std::optional<int32_t>& GetOffset() const { return _offset; }
    void SetOffset(std::optional<int32_t> value) { _offset = std::move(value); }
    void SetOffset(int32_t value) { _offset = value; }

    /// Represents text rotation angle in clockwise.
    const std::optional<int32_t>& GetRotationAngle() const { return _rotationAngle; }
    void SetRotationAngle(std::optional<int32_t> value) { _rotationAngle = std::move(value); }
    void SetRotationAngle(int32_t value) { _rotationAngle = value; }

    /// Represents text reading order.
    const std::string& GetTextDirection() const { return _textDirection; }
    void SetTextDirection(const std::string& value) { _textDirection = value; }

    /// Represents text reading order.
    const std::string& GetReadingOrder() const { return _readingOrder; }
    void SetReadingOrder(const std::string& value) { _readingOrder = value; }

    /// Gets and sets the direction of text.
    const std::string& GetDirectionType() const { return _directionType; }
    void SetDirectionType(const std::string& value) { _directionType = value; }

private:
    std::optional<bool> _autoScaleFont;
    std::string _backgroundMode;
    std::shared_ptr<Font> _font;
    std::optional<int32_t> _number;
    std::string _numberFormat;
    std::optional<bool> _numberFormatLinked;
    std::optional<int32_t> _offset;
    std::optional<int32_t> _rotationAngle;
    std::string _textDirection;
    std::string _readingOrder;
    std::string _directionType;
};

void to_json(nlohmann::json& j, const TickLabels& v);
void from_json(const nlohmann::json& j, TickLabels& v);

} // namespace Aspose::Cells::Cloud
