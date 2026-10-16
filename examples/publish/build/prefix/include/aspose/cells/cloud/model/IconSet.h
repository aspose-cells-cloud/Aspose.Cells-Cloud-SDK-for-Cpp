#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/ConditionalFormattingIcon.h"
#include "aspose/cells/cloud/model/ConditionalFormattingValue.h"

namespace Aspose::Cells::Cloud {

/// IconSet Describe the IconSet conditional formatting rule. This conditional formatting rule applies icons to cells according to their values.
class IconSet {
public:
    virtual ~IconSet() = default;
    virtual nlohmann::json ToJson() const;
    /// Get the from the collection
    const std::vector<ConditionalFormattingIcon>& GetCfIcons() const { return _cfIcons; }
    void SetCfIcons(std::vector<ConditionalFormattingIcon> value) { _cfIcons = std::move(value); }

    /// Get the CFValueObjects instance.
    const std::vector<ConditionalFormattingValue>& GetCfvos() const { return _cfvos; }
    void SetCfvos(std::vector<ConditionalFormattingValue> value) { _cfvos = std::move(value); }

    /// Indicates whether the icon set is custom. Default value is false.
    const std::optional<bool>& GetIsCustom() const { return _isCustom; }
    void SetIsCustom(std::optional<bool> value) { _isCustom = std::move(value); }
    void SetIsCustom(bool value) { _isCustom = value; }

    /// Get or set the flag indicating whether to reverses the default order of the icons in this icon set. Default value is false.
    const std::optional<bool>& GetReverse() const { return _reverse; }
    void SetReverse(std::optional<bool> value) { _reverse = std::move(value); }
    void SetReverse(bool value) { _reverse = value; }

    /// Get or set the flag indicating whether to show the values of the cells on which this icon set is applied. Default value is true.
    const std::optional<bool>& GetShowValue() const { return _showValue; }
    void SetShowValue(std::optional<bool> value) { _showValue = std::move(value); }
    void SetShowValue(bool value) { _showValue = value; }

    /// Get or Set the icon set type to display.  Setting the type will auto check if the current Cfvos's count is accord with the new type. If not accord, old Cfvos will be cleaned and default Cfvos will be added.
    const std::string& GetIconSetType() const { return _iconSetType; }
    void SetIconSetType(const std::string& value) { _iconSetType = value; }

private:
    std::vector<ConditionalFormattingIcon> _cfIcons;
    std::vector<ConditionalFormattingValue> _cfvos;
    std::optional<bool> _isCustom;
    std::optional<bool> _reverse;
    std::optional<bool> _showValue;
    std::string _iconSetType;
};

void to_json(nlohmann::json& j, const IconSet& v);
void from_json(const nlohmann::json& j, IconSet& v);

} // namespace Aspose::Cells::Cloud
