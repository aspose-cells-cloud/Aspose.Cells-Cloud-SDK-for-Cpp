#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Workbook;

/// WorkbookResponse Represents the Workbook Response.
class WorkbookResponse : public CellsCloudResponse {
public:
    virtual ~WorkbookResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Workbook property of the class allows access to and modification of a Workbook object.
    std::shared_ptr<Workbook> GetWorkbook() const { return _workbook; }
    void SetWorkbook(std::shared_ptr<Workbook> value) { _workbook = std::move(value); }

private:
    std::shared_ptr<Workbook> _workbook;
};

void to_json(nlohmann::json& j, const WorkbookResponse& v);
void from_json(const nlohmann::json& j, WorkbookResponse& v);

} // namespace Aspose::Cells::Cloud
