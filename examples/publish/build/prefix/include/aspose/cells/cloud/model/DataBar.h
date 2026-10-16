#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class Color;
class ConditionalFormattingValue;
class DataBarBorder;
class NegativeBarFormat;

/// DataBar Describe the DataBar conditional formatting rule. This conditional formatting rule displays a gradated data bar in the range of cells.
class DataBar {
public:
    virtual ~DataBar() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the color of the axis for cells with conditional formatting as data bars.
    std::shared_ptr<Color> GetAxisColor() const { return _axisColor; }
    void SetAxisColor(std::shared_ptr<Color> value) { _axisColor = std::move(value); }

    /// Gets or sets the position of the axis of the data bars specified by a conditional formatting rule.
    const std::string& GetAxisPosition() const { return _axisPosition; }
    void SetAxisPosition(const std::string& value) { _axisPosition = value; }

    /// Gets an object that specifies the border of a data bar.
    std::shared_ptr<DataBarBorder> GetBarBorder() const { return _barBorder; }
    void SetBarBorder(std::shared_ptr<DataBarBorder> value) { _barBorder = std::move(value); }

    /// Gets or sets how a data bar is filled with color.
    const std::string& GetBarFillType() const { return _barFillType; }
    void SetBarFillType(const std::string& value) { _barFillType = value; }

    /// Get or set this DataBar's Color.
    std::shared_ptr<Color> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<Color> value) { _color = std::move(value); }

    /// Gets or sets the direction the databar is displayed.
    const std::string& GetDirection() const { return _direction; }
    void SetDirection(const std::string& value) { _direction = value; }

    /// Get or set this DataBar's max value object. Cannot set null or CFValueObject with type FormatConditionValueType.Min to it.
    std::shared_ptr<ConditionalFormattingValue> GetMaxCfvo() const { return _maxCfvo; }
    void SetMaxCfvo(std::shared_ptr<ConditionalFormattingValue> value) { _maxCfvo = std::move(value); }

    /// Represents the max length of data bar .
    const std::optional<int32_t>& GetMaxLength() const { return _maxLength; }
    void SetMaxLength(std::optional<int32_t> value) { _maxLength = std::move(value); }
    void SetMaxLength(int32_t value) { _maxLength = value; }

    /// Get or set this DataBar's min value object. Cannot set null or CFValueObject with type FormatConditionValueType.Max to it.
    std::shared_ptr<ConditionalFormattingValue> GetMinCfvo() const { return _minCfvo; }
    void SetMinCfvo(std::shared_ptr<ConditionalFormattingValue> value) { _minCfvo = std::move(value); }

    /// Represents the min length of data bar .
    const std::optional<int32_t>& GetMinLength() const { return _minLength; }
    void SetMinLength(std::optional<int32_t> value) { _minLength = std::move(value); }
    void SetMinLength(int32_t value) { _minLength = value; }

    /// Gets the NegativeBarFormat object associated with a data bar conditional formatting rule.
    std::shared_ptr<NegativeBarFormat> GetNegativeBarFormat() const { return _negativeBarFormat; }
    void SetNegativeBarFormat(std::shared_ptr<NegativeBarFormat> value) { _negativeBarFormat = std::move(value); }

    /// Get or set the flag indicating whether to show the values of the cells on which this data bar is applied. Default value is true.
    const std::optional<bool>& GetShowValue() const { return _showValue; }
    void SetShowValue(std::optional<bool> value) { _showValue = std::move(value); }
    void SetShowValue(bool value) { _showValue = value; }

private:
    std::shared_ptr<Color> _axisColor;
    std::string _axisPosition;
    std::shared_ptr<DataBarBorder> _barBorder;
    std::string _barFillType;
    std::shared_ptr<Color> _color;
    std::string _direction;
    std::shared_ptr<ConditionalFormattingValue> _maxCfvo;
    std::optional<int32_t> _maxLength;
    std::shared_ptr<ConditionalFormattingValue> _minCfvo;
    std::optional<int32_t> _minLength;
    std::shared_ptr<NegativeBarFormat> _negativeBarFormat;
    std::optional<bool> _showValue;
};

void to_json(nlohmann::json& j, const DataBar& v);
void from_json(const nlohmann::json& j, DataBar& v);

} // namespace Aspose::Cells::Cloud
