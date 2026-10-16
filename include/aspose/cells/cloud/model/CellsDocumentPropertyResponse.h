#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class CellsDocumentProperty;

/// CellsDocumentPropertyResponse Represents the CellsDocumentProperty Response.
class CellsDocumentPropertyResponse : public CellsCloudResponse {
public:
    virtual ~CellsDocumentPropertyResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named DocumentProperty of type CellsDocumentProperty is defined with get and set accessors.
    std::shared_ptr<CellsDocumentProperty> GetDocumentProperty() const { return _documentProperty; }
    void SetDocumentProperty(std::shared_ptr<CellsDocumentProperty> value) { _documentProperty = std::move(value); }

private:
    std::shared_ptr<CellsDocumentProperty> _documentProperty;
};

void to_json(nlohmann::json& j, const CellsDocumentPropertyResponse& v);
void from_json(const nlohmann::json& j, CellsDocumentPropertyResponse& v);

} // namespace Aspose::Cells::Cloud
