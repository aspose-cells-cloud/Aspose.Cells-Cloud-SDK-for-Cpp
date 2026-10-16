#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/ChartFrame.h"

namespace Aspose::Cells::Cloud {

/// DataLabels Encapsulates a collection of all the DataLabel objects for the specified Series.
class DataLabels : public ChartFrame {
public:
    virtual ~DataLabels() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates the text is auto generated.
    const std::optional<bool>& GetIsAutoText() const { return _isAutoText; }
    void SetIsAutoText(std::optional<bool> value) { _isAutoText = std::move(value); }
    void SetIsAutoText(bool value) { _isAutoText = value; }

    /// A nullable boolean property "IsDeleted" indicating whether an object has been deleted.
    const std::optional<bool>& GetIsDeleted() const { return _isDeleted; }
    void SetIsDeleted(std::optional<bool> value) { _isDeleted = std::move(value); }
    void SetIsDeleted(bool value) { _isDeleted = value; }

    const std::string& GetLinkedSource() const { return _linkedSource; }
    void SetLinkedSource(const std::string& value) { _linkedSource = value; }

    /// Gets and sets the built-in number format.
    const std::optional<int32_t>& GetNumber() const { return _number; }
    void SetNumber(std::optional<int32_t> value) { _number = std::move(value); }
    void SetNumber(int32_t value) { _number = value; }

    /// Represents the format string for the DataLabels object.
    const std::string& GetNumberFormat() const { return _numberFormat; }
    void SetNumberFormat(const std::string& value) { _numberFormat = value; }

    /// True if the number format is linked to the cells (so that the number format changes in the labels when it changes in the cells).
    const std::optional<bool>& GetNumberFormatLinked() const { return _numberFormatLinked; }
    void SetNumberFormatLinked(std::optional<bool> value) { _numberFormatLinked = std::move(value); }
    void SetNumberFormatLinked(bool value) { _numberFormatLinked = value; }

    /// Represents the position of the data label.
    const std::string& GetPosition() const { return _position; }
    void SetPosition(const std::string& value) { _position = value; }

    const std::optional<int32_t>& GetRotationAngle() const { return _rotationAngle; }
    void SetRotationAngle(std::optional<int32_t> value) { _rotationAngle = std::move(value); }
    void SetRotationAngle(int32_t value) { _rotationAngle = value; }

    /// Gets or sets the separator type used for the data labels on a chart.
    const std::string& GetSeparator() const { return _separator; }
    void SetSeparator(const std::string& value) { _separator = value; }

    /// Represents a specified chart's data label percentage value display behavior. True displays the percentage value. False to hide.
    const std::optional<bool>& GetShowBubbleSize() const { return _showBubbleSize; }
    void SetShowBubbleSize(std::optional<bool> value) { _showBubbleSize = std::move(value); }
    void SetShowBubbleSize(bool value) { _showBubbleSize = value; }

    /// Represents a specified chart's data label category name display behavior.True to display the category name for the data labels on a chart. False to hide.
    const std::optional<bool>& GetShowCategoryName() const { return _showCategoryName; }
    void SetShowCategoryName(std::optional<bool> value) { _showCategoryName = std::move(value); }
    void SetShowCategoryName(bool value) { _showCategoryName = value; }

    /// Represents a specified chart's data label legend key display behavior. True if the data label legend key is visible.
    const std::optional<bool>& GetShowLegendKey() const { return _showLegendKey; }
    void SetShowLegendKey(std::optional<bool> value) { _showLegendKey = std::move(value); }
    void SetShowLegendKey(bool value) { _showLegendKey = value; }

    /// Represents a specified chart's data label percentage value display behavior. True displays the percentage value. False to hide.
    const std::optional<bool>& GetShowPercentage() const { return _showPercentage; }
    void SetShowPercentage(std::optional<bool> value) { _showPercentage = std::move(value); }
    void SetShowPercentage(bool value) { _showPercentage = value; }

    /// Returns or sets a Boolean to indicate the series name display behavior for the data labels on a chart. True to show the series name. False to hide.
    const std::optional<bool>& GetShowSeriesName() const { return _showSeriesName; }
    void SetShowSeriesName(std::optional<bool> value) { _showSeriesName = std::move(value); }
    void SetShowSeriesName(bool value) { _showSeriesName = value; }

    /// Represents a specified chart's data label values display behavior. True displays the values. False to hide.
    const std::optional<bool>& GetShowValue() const { return _showValue; }
    void SetShowValue(std::optional<bool> value) { _showValue = std::move(value); }
    void SetShowValue(bool value) { _showValue = value; }

    /// Gets or sets the text of data label.
    const std::string& GetText() const { return _text; }
    void SetText(const std::string& value) { _text = value; }

    const std::string& GetTextDirection() const { return _textDirection; }
    void SetTextDirection(const std::string& value) { _textDirection = value; }

    const std::string& GetTextHorizontalAlignment() const { return _textHorizontalAlignment; }
    void SetTextHorizontalAlignment(const std::string& value) { _textHorizontalAlignment = value; }

    const std::string& GetTextVerticalAlignment() const { return _textVerticalAlignment; }
    void SetTextVerticalAlignment(const std::string& value) { _textVerticalAlignment = value; }

private:
    std::optional<bool> _isAutoText;
    std::optional<bool> _isDeleted;
    std::string _linkedSource;
    std::optional<int32_t> _number;
    std::string _numberFormat;
    std::optional<bool> _numberFormatLinked;
    std::string _position;
    std::optional<int32_t> _rotationAngle;
    std::string _separator;
    std::optional<bool> _showBubbleSize;
    std::optional<bool> _showCategoryName;
    std::optional<bool> _showLegendKey;
    std::optional<bool> _showPercentage;
    std::optional<bool> _showSeriesName;
    std::optional<bool> _showValue;
    std::string _text;
    std::string _textDirection;
    std::string _textHorizontalAlignment;
    std::string _textVerticalAlignment;
};

void to_json(nlohmann::json& j, const DataLabels& v);
void from_json(const nlohmann::json& j, DataLabels& v);

} // namespace Aspose::Cells::Cloud
