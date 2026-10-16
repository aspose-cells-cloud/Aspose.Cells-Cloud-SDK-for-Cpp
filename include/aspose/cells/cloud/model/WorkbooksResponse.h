#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// WorkbooksResponse Represents the Workbooks Response.
class WorkbooksResponse : public CellsCloudResponse {
public:
    virtual ~WorkbooksResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: Contains a list of "Workbook" elements under the "Workbooks" array in XML format.
    const std::vector<LinkElement>& GetWorkbooks() const { return _workbooks; }
    void SetWorkbooks(std::vector<LinkElement> value) { _workbooks = std::move(value); }

private:
    std::vector<LinkElement> _workbooks;
};

void to_json(nlohmann::json& j, const WorkbooksResponse& v);
void from_json(const nlohmann::json& j, WorkbooksResponse& v);

} // namespace Aspose::Cells::Cloud
