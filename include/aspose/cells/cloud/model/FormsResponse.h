#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Forms;

/// FormsResponse Represents the Forms Response.
class FormsResponse : public CellsCloudResponse {
public:
    virtual ~FormsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named Forms of type Forms that has both a getter and setter.
    std::shared_ptr<Forms> GetForms() const { return _forms; }
    void SetForms(std::shared_ptr<Forms> value) { _forms = std::move(value); }

private:
    std::shared_ptr<Forms> _forms;
};

void to_json(nlohmann::json& j, const FormsResponse& v);
void from_json(const nlohmann::json& j, FormsResponse& v);

} // namespace Aspose::Cells::Cloud
