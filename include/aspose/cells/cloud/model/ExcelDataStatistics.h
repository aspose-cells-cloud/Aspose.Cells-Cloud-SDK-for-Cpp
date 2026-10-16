#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/WorksheetDataStatistics.h"

namespace Aspose::Cells::Cloud {

/// ExcelDataStatistics Represents Excel data statistics.
class ExcelDataStatistics {
public:
    virtual ~ExcelDataStatistics() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents worksheet data statistics list.
    const std::vector<WorksheetDataStatistics>& GetWorksheetDataStatistics() const { return _worksheetDataStatistics; }
    void SetWorksheetDataStatistics(std::vector<WorksheetDataStatistics> value) { _worksheetDataStatistics = std::move(value); }

private:
    std::vector<WorksheetDataStatistics> _worksheetDataStatistics;
};

void to_json(nlohmann::json& j, const ExcelDataStatistics& v);
void from_json(const nlohmann::json& j, ExcelDataStatistics& v);

} // namespace Aspose::Cells::Cloud
