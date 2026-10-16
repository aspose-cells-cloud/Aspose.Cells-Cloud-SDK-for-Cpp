#pragma once

#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

/// AbstractCalculationMonitor Monitor for user to track the progress of formula calculation.
class AbstractCalculationMonitor {
public:
    virtual ~AbstractCalculationMonitor() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the old value of the calculated cell. Should be used only in  and .
    const nlohmann::json& GetOriginalValue() const { return _originalValue; }
    void SetOriginalValue(nlohmann::json value) { _originalValue = std::move(value); }

    /// Whether the cell's value has been changed after the calculation.  Should be used only in .
    const std::optional<bool>& GetValueChanged() const { return _valueChanged; }
    void SetValueChanged(std::optional<bool> value) { _valueChanged = std::move(value); }
    void SetValueChanged(bool value) { _valueChanged = value; }

    /// Gets the newly calculated value of the cell. Should be used only in .
    const nlohmann::json& GetCalculatedValue() const { return _calculatedValue; }
    void SetCalculatedValue(nlohmann::json value) { _calculatedValue = std::move(value); }

private:
    nlohmann::json _originalValue;
    std::optional<bool> _valueChanged;
    nlohmann::json _calculatedValue;
};

void to_json(nlohmann::json& j, const AbstractCalculationMonitor& v);
void from_json(const nlohmann::json& j, AbstractCalculationMonitor& v);

} // namespace Aspose::Cells::Cloud
