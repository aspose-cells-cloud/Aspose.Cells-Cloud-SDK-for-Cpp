#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Form;

/// FormResponse Represents the Form Response.
class FormResponse : public CellsCloudResponse {
public:
    virtual ~FormResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property summary: A public property named "Form" with both get and set accessors, allowing access to a Form object.
    std::shared_ptr<Form> GetForm() const { return _form; }
    void SetForm(std::shared_ptr<Form> value) { _form = std::move(value); }

private:
    std::shared_ptr<Form> _form;
};

void to_json(nlohmann::json& j, const FormResponse& v);
void from_json(const nlohmann::json& j, FormResponse& v);

} // namespace Aspose::Cells::Cloud
