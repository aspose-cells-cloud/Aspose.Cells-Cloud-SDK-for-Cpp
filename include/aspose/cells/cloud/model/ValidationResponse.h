#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Validation;

/// ValidationResponse Represents the Validation Response.
class ValidationResponse : public CellsCloudResponse {
public:
    virtual ~ValidationResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property for Validation.
    std::shared_ptr<Validation> GetValidation() const { return _validation; }
    void SetValidation(std::shared_ptr<Validation> value) { _validation = std::move(value); }

private:
    std::shared_ptr<Validation> _validation;
};

void to_json(nlohmann::json& j, const ValidationResponse& v);
void from_json(const nlohmann::json& j, ValidationResponse& v);

} // namespace Aspose::Cells::Cloud
