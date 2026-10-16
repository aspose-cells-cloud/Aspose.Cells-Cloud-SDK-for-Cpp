#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// PivotTables Represents the collection of all the PivotTable objects on the specified worksheet.
class PivotTables : public LinkElement {
public:
    virtual ~PivotTables() = default;
    virtual nlohmann::json ToJson() const;
    /// Xml property "PivotTableList" of the class contains a list of "LinkElement" objects with the element name "PivotTable".
    const std::vector<LinkElement>& GetPivotTableList() const { return _pivotTableList; }
    void SetPivotTableList(std::vector<LinkElement> value) { _pivotTableList = std::move(value); }

private:
    std::vector<LinkElement> _pivotTableList;
};

void to_json(nlohmann::json& j, const PivotTables& v);
void from_json(const nlohmann::json& j, PivotTables& v);

} // namespace Aspose::Cells::Cloud
