#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// Worksheets Encapsulates a collection of  objects.
class Worksheets : public LinkElement {
public:
    virtual ~Worksheets() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "WorksheetList" that contains a list of elements with the XML element name "worksheet".
    const std::vector<LinkElement>& GetWorksheetList() const { return _worksheetList; }
    void SetWorksheetList(std::vector<LinkElement> value) { _worksheetList = std::move(value); }

private:
    std::vector<LinkElement> _worksheetList;
};

void to_json(nlohmann::json& j, const Worksheets& v);
void from_json(const nlohmann::json& j, Worksheets& v);

} // namespace Aspose::Cells::Cloud
