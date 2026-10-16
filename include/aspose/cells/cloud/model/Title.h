#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/ChartFrame.h"

namespace Aspose::Cells::Cloud {

/// Title Encapsulates the object that represents the title of chart or axis.
class Title : public ChartFrame {
public:
    virtual ~Title() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents whether the title is visible.
    const std::optional<bool>& GetIsVisible() const { return _isVisible; }
    void SetIsVisible(std::optional<bool> value) { _isVisible = std::move(value); }
    void SetIsVisible(bool value) { _isVisible = value; }

    /// A property named LinkedSource with both set and get accessors is defined.
    const std::string& GetLinkedSource() const { return _linkedSource; }
    void SetLinkedSource(const std::string& value) { _linkedSource = value; }

    const std::optional<int32_t>& GetRotationAngle() const { return _rotationAngle; }
    void SetRotationAngle(std::optional<int32_t> value) { _rotationAngle = std::move(value); }
    void SetRotationAngle(int32_t value) { _rotationAngle = value; }

    /// Gets or sets the text of display unit label.
    const std::string& GetText() const { return _text; }
    void SetText(const std::string& value) { _text = value; }

    const std::string& GetTextDirection() const { return _textDirection; }
    void SetTextDirection(const std::string& value) { _textDirection = value; }

    const std::string& GetTextHorizontalAlignment() const { return _textHorizontalAlignment; }
    void SetTextHorizontalAlignment(const std::string& value) { _textHorizontalAlignment = value; }

    const std::string& GetTextVerticalAlignment() const { return _textVerticalAlignment; }
    void SetTextVerticalAlignment(const std::string& value) { _textVerticalAlignment = value; }

private:
    std::optional<bool> _isVisible;
    std::string _linkedSource;
    std::optional<int32_t> _rotationAngle;
    std::string _text;
    std::string _textDirection;
    std::string _textHorizontalAlignment;
    std::string _textVerticalAlignment;
};

void to_json(nlohmann::json& j, const Title& v);
void from_json(const nlohmann::json& j, Title& v);

} // namespace Aspose::Cells::Cloud
