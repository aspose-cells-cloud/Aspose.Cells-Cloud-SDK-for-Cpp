#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Cells;

/// CellsResponse Represents the Cells Response.
class CellsResponse : public CellsCloudResponse {
public:
    virtual ~CellsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: The class has a property called "Cells" which is annotated with the [XmlElement("cells")] attribute.
    std::shared_ptr<Cells> GetCells() const { return _cells; }
    void SetCells(std::shared_ptr<Cells> value) { _cells = std::move(value); }

private:
    std::shared_ptr<Cells> _cells;
};

void to_json(nlohmann::json& j, const CellsResponse& v);
void from_json(const nlohmann::json& j, CellsResponse& v);

} // namespace Aspose::Cells::Cloud
