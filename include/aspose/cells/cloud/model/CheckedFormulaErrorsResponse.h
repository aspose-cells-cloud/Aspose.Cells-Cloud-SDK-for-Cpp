#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

/// CheckedFormulaErrorsResponse
class CheckedFormulaErrorsResponse : public CellsCloudResponse {
public:
    virtual ~CheckedFormulaErrorsResponse() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<bool>& GetIsFormulasErrors() const { return _isFormulasErrors; }
    void SetIsFormulasErrors(std::optional<bool> value) { _isFormulasErrors = std::move(value); }
    void SetIsFormulasErrors(bool value) { _isFormulasErrors = value; }

    const std::vector<std::string>& GetFormulasErrors() const { return _formulasErrors; }
    void SetFormulasErrors(std::vector<std::string> value) { _formulasErrors = std::move(value); }

private:
    std::optional<bool> _isFormulasErrors;
    std::vector<std::string> _formulasErrors;
};

void to_json(nlohmann::json& j, const CheckedFormulaErrorsResponse& v);
void from_json(const nlohmann::json& j, CheckedFormulaErrorsResponse& v);

} // namespace Aspose::Cells::Cloud
