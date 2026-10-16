#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Worksheet;

/// WorksheetResponse Represents the Worksheet Response.
class WorksheetResponse : public CellsCloudResponse {
public:
    virtual ~WorksheetResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property called "Worksheet" of type "Worksheet" that can be accessed and modified.
    std::shared_ptr<Worksheet> GetWorksheet() const { return _worksheet; }
    void SetWorksheet(std::shared_ptr<Worksheet> value) { _worksheet = std::move(value); }

private:
    std::shared_ptr<Worksheet> _worksheet;
};

void to_json(nlohmann::json& j, const WorksheetResponse& v);
void from_json(const nlohmann::json& j, WorksheetResponse& v);

} // namespace Aspose::Cells::Cloud
