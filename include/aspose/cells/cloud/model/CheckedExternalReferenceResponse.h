#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

/// CheckedExternalReferenceResponse
class CheckedExternalReferenceResponse : public CellsCloudResponse {
public:
    virtual ~CheckedExternalReferenceResponse() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<bool>& GetReferenceOtherWorkbook() const { return _referenceOtherWorkbook; }
    void SetReferenceOtherWorkbook(std::optional<bool> value) { _referenceOtherWorkbook = std::move(value); }
    void SetReferenceOtherWorkbook(bool value) { _referenceOtherWorkbook = value; }

    const std::optional<bool>& GetReferenceOtherWorksheet() const { return _referenceOtherWorksheet; }
    void SetReferenceOtherWorksheet(std::optional<bool> value) { _referenceOtherWorksheet = std::move(value); }
    void SetReferenceOtherWorksheet(bool value) { _referenceOtherWorksheet = value; }

    const std::vector<std::string>& GetFormulas() const { return _formulas; }
    void SetFormulas(std::vector<std::string> value) { _formulas = std::move(value); }

private:
    std::optional<bool> _referenceOtherWorkbook;
    std::optional<bool> _referenceOtherWorksheet;
    std::vector<std::string> _formulas;
};

void to_json(nlohmann::json& j, const CheckedExternalReferenceResponse& v);
void from_json(const nlohmann::json& j, CheckedExternalReferenceResponse& v);

} // namespace Aspose::Cells::Cloud
