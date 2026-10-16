#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Validations;

/// ValidationsResponse Represents the Validations Response.
class ValidationsResponse : public CellsCloudResponse {
public:
    virtual ~ValidationsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a public property named "Validations" of type "Validations" that includes both a getter and a setter.
    std::shared_ptr<Validations> GetValidations() const { return _validations; }
    void SetValidations(std::shared_ptr<Validations> value) { _validations = std::move(value); }

private:
    std::shared_ptr<Validations> _validations;
};

void to_json(nlohmann::json& j, const ValidationsResponse& v);
void from_json(const nlohmann::json& j, ValidationsResponse& v);

} // namespace Aspose::Cells::Cloud
