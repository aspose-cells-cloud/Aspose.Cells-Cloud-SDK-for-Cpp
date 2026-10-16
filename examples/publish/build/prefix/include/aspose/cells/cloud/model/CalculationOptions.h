#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/Workbook.h"

namespace Aspose::Cells::Cloud {

class AbstractCalculationEngine;
class AbstractCalculationMonitor;

/// CalculationOptions Represents options for calculation.
class CalculationOptions {
public:
    virtual ~CalculationOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// Specifies the stack size for calculating cells recursively.
    const std::optional<int32_t>& GetCalcStackSize() const { return _calcStackSize; }
    void SetCalcStackSize(std::optional<int32_t> value) { _calcStackSize = std::move(value); }
    void SetCalcStackSize(int32_t value) { _calcStackSize = value; }

    /// Indicates whether errors encountered while calculating formulas should be ignored. The error may be unsupported function, external links, etc. The default value is true.
    const std::optional<bool>& GetIgnoreError() const { return _ignoreError; }
    void SetIgnoreError(std::optional<bool> value) { _ignoreError = std::move(value); }
    void SetIgnoreError(bool value) { _ignoreError = value; }

    /// Specifies the strategy for processing precision of calculation.
    const std::string& GetPrecisionStrategy() const { return _precisionStrategy; }
    void SetPrecisionStrategy(const std::string& value) { _precisionStrategy = value; }

    /// Indicates whether calculate the dependent cells recursively when calculating one cell and it depends on other cells. The default value is true.
    const std::optional<bool>& GetRecursive() const { return _recursive; }
    void SetRecursive(std::optional<bool> value) { _recursive = std::move(value); }
    void SetRecursive(bool value) { _recursive = value; }

    /// The custom formula calculation engine to extend the default calculation engine of Aspose.Cells.
    std::shared_ptr<AbstractCalculationEngine> GetCustomEngine() const { return _customEngine; }
    void SetCustomEngine(std::shared_ptr<AbstractCalculationEngine> value) { _customEngine = std::move(value); }

    /// The monitor for user to track the progress of formula calculation.
    std::shared_ptr<AbstractCalculationMonitor> GetCalculationMonitor() const { return _calculationMonitor; }
    void SetCalculationMonitor(std::shared_ptr<AbstractCalculationMonitor> value) { _calculationMonitor = std::move(value); }

    /// Specifies the data sources for external links used in formulas.
    const std::vector<Workbook>& GetLinkedDataSources() const { return _linkedDataSources; }
    void SetLinkedDataSources(std::vector<Workbook> value) { _linkedDataSources = std::move(value); }

private:
    std::optional<int32_t> _calcStackSize;
    std::optional<bool> _ignoreError;
    std::string _precisionStrategy;
    std::optional<bool> _recursive;
    std::shared_ptr<AbstractCalculationEngine> _customEngine;
    std::shared_ptr<AbstractCalculationMonitor> _calculationMonitor;
    std::vector<Workbook> _linkedDataSources;
};

void to_json(nlohmann::json& j, const CalculationOptions& v);
void from_json(const nlohmann::json& j, CalculationOptions& v);

} // namespace Aspose::Cells::Cloud
