#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/ChartFrame.h"

namespace Aspose::Cells::Cloud {

/// DisplayUnitLabel Represents the display unit label.
class DisplayUnitLabel : public ChartFrame {
public:
    virtual ~DisplayUnitLabel() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property named "LinkedSource" with a string data type can be set and accessed.
    const std::string& GetLinkedSource() const { return _linkedSource; }
    void SetLinkedSource(const std::string& value) { _linkedSource = value; }

    const std::optional<int32_t>& GetRotationAngle() const { return _rotationAngle; }
    void SetRotationAngle(std::optional<int32_t> value) { _rotationAngle = std::move(value); }
    void SetRotationAngle(int32_t value) { _rotationAngle = value; }

    /// Gets or sets the text of display unit label.
    const std::string& GetText() const { return _text; }
    void SetText(const std::string& value) { _text = value; }

    const std::string& GetTextHorizontalAlignment() const { return _textHorizontalAlignment; }
    void SetTextHorizontalAlignment(const std::string& value) { _textHorizontalAlignment = value; }

    const std::string& GetTextVerticalAlignment() const { return _textVerticalAlignment; }
    void SetTextVerticalAlignment(const std::string& value) { _textVerticalAlignment = value; }

private:
    std::string _linkedSource;
    std::optional<int32_t> _rotationAngle;
    std::string _text;
    std::string _textHorizontalAlignment;
    std::string _textVerticalAlignment;
};

void to_json(nlohmann::json& j, const DisplayUnitLabel& v);
void from_json(const nlohmann::json& j, DisplayUnitLabel& v);

} // namespace Aspose::Cells::Cloud
