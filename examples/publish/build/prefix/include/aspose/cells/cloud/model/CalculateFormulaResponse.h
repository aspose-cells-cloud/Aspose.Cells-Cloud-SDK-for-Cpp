#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

/// CalculateFormulaResponse Represents the CalculateFormula Response.
class CalculateFormulaResponse : public CellsCloudResponse {
public:
    virtual ~CalculateFormulaResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A public property "Result" that can be accessed and modified with a string data type.
    const std::string& GetResult() const { return _result; }
    void SetResult(const std::string& value) { _result = value; }

private:
    std::string _result;
};

void to_json(nlohmann::json& j, const CalculateFormulaResponse& v);
void from_json(const nlohmann::json& j, CalculateFormulaResponse& v);

} // namespace Aspose::Cells::Cloud
