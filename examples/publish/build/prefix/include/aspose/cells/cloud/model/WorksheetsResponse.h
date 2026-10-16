#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Worksheets;

/// WorksheetsResponse Represents the Worksheets Response.
class WorksheetsResponse : public CellsCloudResponse {
public:
    virtual ~WorksheetsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property `Worksheets` of type `Worksheets` with the XML element name "worksheets" is defined in the class.
    std::shared_ptr<Worksheets> GetWorksheets() const { return _worksheets; }
    void SetWorksheets(std::shared_ptr<Worksheets> value) { _worksheets = std::move(value); }

private:
    std::shared_ptr<Worksheets> _worksheets;
};

void to_json(nlohmann::json& j, const WorksheetsResponse& v);
void from_json(const nlohmann::json& j, WorksheetsResponse& v);

} // namespace Aspose::Cells::Cloud
