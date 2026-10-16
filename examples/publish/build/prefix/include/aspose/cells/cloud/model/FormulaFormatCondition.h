#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// FormulaFormatCondition Class summary: This class covers various features related to data visualization and graphical representation of data sets.
class FormulaFormatCondition {
public:
    virtual ~FormulaFormatCondition() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets the value or expression associated with conditional formatting.
    const std::string& GetFormula1() const { return _formula1; }
    void SetFormula1(const std::string& value) { _formula1 = value; }

    /// Gets and sets the value or expression associated with conditional formatting.
    const std::string& GetFormula2() const { return _formula2; }
    void SetFormula2(const std::string& value) { _formula2 = value; }

    /// Gets and sets the conditional format operator type.
    const std::string& GetOperator() const { return _operator; }
    void SetOperator(const std::string& value) { _operator = value; }

private:
    std::string _formula1;
    std::string _formula2;
    std::string _operator;
};

void to_json(nlohmann::json& j, const FormulaFormatCondition& v);
void from_json(const nlohmann::json& j, FormulaFormatCondition& v);

} // namespace Aspose::Cells::Cloud
