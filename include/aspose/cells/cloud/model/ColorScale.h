#pragma once

#include <memory>
#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

class Color;
class ConditionalFormattingValue;

/// ColorScale Describe the ColorScale conditional formatting rule. This conditional formatting rule creates a gradated color scale on the cells.
class ColorScale {
public:
    virtual ~ColorScale() = default;
    virtual nlohmann::json ToJson() const;
    /// Get or set this ColorScale's max value object. Cannot set null or CFValueObject with type FormatConditionValueType.Min to it.
    std::shared_ptr<ConditionalFormattingValue> GetMaxCfvo() const { return _maxCfvo; }
    void SetMaxCfvo(std::shared_ptr<ConditionalFormattingValue> value) { _maxCfvo = std::move(value); }

    /// Get or set the gradient color for the maximum value in the range.
    std::shared_ptr<Color> GetMaxColor() const { return _maxColor; }
    void SetMaxColor(std::shared_ptr<Color> value) { _maxColor = std::move(value); }

    /// Get or set this ColorScale's mid value object. Cannot set CFValueObject with type FormatConditionValueType.Max or FormatConditionValueType.Min to it.
    std::shared_ptr<ConditionalFormattingValue> GetMidCfvo() const { return _midCfvo; }
    void SetMidCfvo(std::shared_ptr<ConditionalFormattingValue> value) { _midCfvo = std::move(value); }

    /// Get or set the gradient color for the middle value in the range.
    std::shared_ptr<Color> GetMidColor() const { return _midColor; }
    void SetMidColor(std::shared_ptr<Color> value) { _midColor = std::move(value); }

    /// Get or set this ColorScale's min value object. Cannot set null or CFValueObject with type FormatConditionValueType.Max to it.
    std::shared_ptr<ConditionalFormattingValue> GetMinCfvo() const { return _minCfvo; }
    void SetMinCfvo(std::shared_ptr<ConditionalFormattingValue> value) { _minCfvo = std::move(value); }

    /// Get or set the gradient color for the minimum value in the range.
    std::shared_ptr<Color> GetMinColor() const { return _minColor; }
    void SetMinColor(std::shared_ptr<Color> value) { _minColor = std::move(value); }

private:
    std::shared_ptr<ConditionalFormattingValue> _maxCfvo;
    std::shared_ptr<Color> _maxColor;
    std::shared_ptr<ConditionalFormattingValue> _midCfvo;
    std::shared_ptr<Color> _midColor;
    std::shared_ptr<ConditionalFormattingValue> _minCfvo;
    std::shared_ptr<Color> _minColor;
};

void to_json(nlohmann::json& j, const ColorScale& v);
void from_json(const nlohmann::json& j, ColorScale& v);

} // namespace Aspose::Cells::Cloud
