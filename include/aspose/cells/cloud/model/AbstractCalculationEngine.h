#pragma once

#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

/// AbstractCalculationEngine Represents user's custom calculation engine to extend the default calculation engine of Aspose.Cells.
class AbstractCalculationEngine {
public:
    virtual ~AbstractCalculationEngine() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates whether this engine needs the literal text of parameter while doing calculation. Default value is false.
    const std::optional<bool>& GetIsParamLiteralRequired() const { return _isParamLiteralRequired; }
    void SetIsParamLiteralRequired(std::optional<bool> value) { _isParamLiteralRequired = std::move(value); }
    void SetIsParamLiteralRequired(bool value) { _isParamLiteralRequired = value; }

    /// Indicates whether this engine needs the parameter to be calculated in array mode. Default value is false. If  is required when calculating custom functions, this property needs to be set as true.
    const std::optional<bool>& GetIsParamArrayModeRequired() const { return _isParamArrayModeRequired; }
    void SetIsParamArrayModeRequired(std::optional<bool> value) { _isParamArrayModeRequired = std::move(value); }
    void SetIsParamArrayModeRequired(bool value) { _isParamArrayModeRequired = value; }

    /// Whether built-in functions that have been supported by the built-in engine should be checked and processed by this implementation. Default is false. If user needs to change the calculation logic of some built-in functions, this property should be set as true. Otherwise please leave this property as false for performance consideration.
    const std::optional<bool>& GetProcessBuiltInFunctions() const { return _processBuiltInFunctions; }
    void SetProcessBuiltInFunctions(std::optional<bool> value) { _processBuiltInFunctions = std::move(value); }
    void SetProcessBuiltInFunctions(bool value) { _processBuiltInFunctions = value; }

private:
    std::optional<bool> _isParamLiteralRequired;
    std::optional<bool> _isParamArrayModeRequired;
    std::optional<bool> _processBuiltInFunctions;
};

void to_json(nlohmann::json& j, const AbstractCalculationEngine& v);
void from_json(const nlohmann::json& j, AbstractCalculationEngine& v);

} // namespace Aspose::Cells::Cloud
