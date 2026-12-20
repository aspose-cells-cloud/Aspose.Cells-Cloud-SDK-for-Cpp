#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

/// FormulaCalculateResultResponse Represents the response containing the calculated result of a formula in a specified worksheet.
class FormulaCalculateResultResponse : public CellsCloudResponse {
public:
    virtual ~FormulaCalculateResultResponse() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetWorksheet() const { return _worksheet; }
    void SetWorksheet(const std::string& value) { _worksheet = value; }

    const std::string& GetFormula() const { return _formula; }
    void SetFormula(const std::string& value) { _formula = value; }

    const nlohmann::json& GetResult() const { return _result; }
    void SetResult(nlohmann::json value) { _result = std::move(value); }

private:
    std::string _worksheet;
    std::string _formula;
    nlohmann::json _result;
};

void to_json(nlohmann::json& j, const FormulaCalculateResultResponse& v);
void from_json(const nlohmann::json& j, FormulaCalculateResultResponse& v);

} // namespace Aspose::Cells::Cloud
