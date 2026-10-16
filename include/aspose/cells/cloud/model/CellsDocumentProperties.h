#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/CellsDocumentProperty.h"

namespace Aspose::Cells::Cloud {

/// CellsDocumentProperties Excel properties
class CellsDocumentProperties {
public:
    virtual ~CellsDocumentProperties() = default;
    virtual nlohmann::json ToJson() const;
    /// Document property list.
    const std::vector<CellsDocumentProperty>& GetDocumentPropertyList() const { return _documentPropertyList; }
    void SetDocumentPropertyList(std::vector<CellsDocumentProperty> value) { _documentPropertyList = std::move(value); }

private:
    std::vector<CellsDocumentProperty> _documentPropertyList;
};

void to_json(nlohmann::json& j, const CellsDocumentProperties& v);
void from_json(const nlohmann::json& j, CellsDocumentProperties& v);

} // namespace Aspose::Cells::Cloud
