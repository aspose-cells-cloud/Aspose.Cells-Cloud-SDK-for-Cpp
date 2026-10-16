#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class CellsDocumentProperties;

/// CellsDocumentPropertiesResponse Represents the CellsDocumentProperties Response.
class CellsDocumentPropertiesResponse : public CellsCloudResponse {
public:
    virtual ~CellsDocumentPropertiesResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property that represents the document properties of cells.
    std::shared_ptr<CellsDocumentProperties> GetDocumentProperties() const { return _documentProperties; }
    void SetDocumentProperties(std::shared_ptr<CellsDocumentProperties> value) { _documentProperties = std::move(value); }

private:
    std::shared_ptr<CellsDocumentProperties> _documentProperties;
};

void to_json(nlohmann::json& j, const CellsDocumentPropertiesResponse& v);
void from_json(const nlohmann::json& j, CellsDocumentPropertiesResponse& v);

} // namespace Aspose::Cells::Cloud
