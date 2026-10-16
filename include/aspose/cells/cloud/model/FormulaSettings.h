#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// FormulaSettings Settings of formulas and calculation.
class FormulaSettings {
public:
    virtual ~FormulaSettings() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates whether the application is required to perform a full calculation when the workbook is opened.
    const std::optional<bool>& GetCalculateOnOpen() const { return _calculateOnOpen; }
    void SetCalculateOnOpen(std::optional<bool> value) { _calculateOnOpen = std::move(value); }
    void SetCalculateOnOpen(bool value) { _calculateOnOpen = value; }

    /// Indicates whether recalculate the workbook before saving the document, when in manual calculation mode.
    const std::optional<bool>& GetCalculateOnSave() const { return _calculateOnSave; }
    void SetCalculateOnSave(std::optional<bool> value) { _calculateOnSave = std::move(value); }
    void SetCalculateOnSave(bool value) { _calculateOnSave = value; }

    /// Indicates whether calculates all formulas every time when a calculation is triggered.
    const std::optional<bool>& GetForceFullCalculation() const { return _forceFullCalculation; }
    void SetForceFullCalculation(std::optional<bool> value) { _forceFullCalculation = std::move(value); }
    void SetForceFullCalculation(bool value) { _forceFullCalculation = value; }

    /// Gets or sets the mode for workbook calculation in ms excel.
    const std::string& GetCalculationMode() const { return _calculationMode; }
    void SetCalculationMode(const std::string& value) { _calculationMode = value; }

    /// Specifies the version of the calculation engine used to calculate values in the workbook.
    const std::string& GetCalculationId() const { return _calculationId; }
    void SetCalculationId(const std::string& value) { _calculationId = value; }

    /// Indicates whether enable iterative calculation to resolve circular references.
    const std::optional<bool>& GetEnableIterativeCalculation() const { return _enableIterativeCalculation; }
    void SetEnableIterativeCalculation(std::optional<bool> value) { _enableIterativeCalculation = std::move(value); }
    void SetEnableIterativeCalculation(bool value) { _enableIterativeCalculation = value; }

    /// The maximum iterations to resolve a circular reference.
    const std::optional<int32_t>& GetMaxIteration() const { return _maxIteration; }
    void SetMaxIteration(std::optional<int32_t> value) { _maxIteration = std::move(value); }
    void SetMaxIteration(int32_t value) { _maxIteration = value; }

    /// The maximum change to resolve a circular reference.
    const std::optional<double>& GetMaxChange() const { return _maxChange; }
    void SetMaxChange(std::optional<double> value) { _maxChange = std::move(value); }
    void SetMaxChange(double value) { _maxChange = value; }

    /// Whether the precision of calculated result be set as they are displayed while calculating formulas
    const std::optional<bool>& GetPrecisionAsDisplayed() const { return _precisionAsDisplayed; }
    void SetPrecisionAsDisplayed(std::optional<bool> value) { _precisionAsDisplayed = std::move(value); }
    void SetPrecisionAsDisplayed(bool value) { _precisionAsDisplayed = value; }

    /// Whether enable calculation chain for formulas. Default is false.
    const std::optional<bool>& GetEnableCalculationChain() const { return _enableCalculationChain; }
    void SetEnableCalculationChain(std::optional<bool> value) { _enableCalculationChain = std::move(value); }
    void SetEnableCalculationChain(bool value) { _enableCalculationChain = value; }

    /// Indicates whether preserve those spaces and line breaks that are padded between formula tokens while getting and setting formulas. Default value is false.
    const std::optional<bool>& GetPreservePaddingSpaces() const { return _preservePaddingSpaces; }
    void SetPreservePaddingSpaces(std::optional<bool> value) { _preservePaddingSpaces = std::move(value); }
    void SetPreservePaddingSpaces(bool value) { _preservePaddingSpaces = value; }

private:
    std::optional<bool> _calculateOnOpen;
    std::optional<bool> _calculateOnSave;
    std::optional<bool> _forceFullCalculation;
    std::string _calculationMode;
    std::string _calculationId;
    std::optional<bool> _enableIterativeCalculation;
    std::optional<int32_t> _maxIteration;
    std::optional<double> _maxChange;
    std::optional<bool> _precisionAsDisplayed;
    std::optional<bool> _enableCalculationChain;
    std::optional<bool> _preservePaddingSpaces;
};

void to_json(nlohmann::json& j, const FormulaSettings& v);
void from_json(const nlohmann::json& j, FormulaSettings& v);

} // namespace Aspose::Cells::Cloud
