#include "aspose/cells/cloud/model/ExcelDataStatistics.h"
#include "aspose/cells/cloud/model/WorksheetDataStatistics.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ExcelDataStatistics::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_worksheetDataStatistics.empty()) j["WorksheetDataStatistics"] = _worksheetDataStatistics;
    return j;
}

void to_json(nlohmann::json& j, const ExcelDataStatistics& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ExcelDataStatistics& v) {
    if (j.contains("WorksheetDataStatistics") && !j["WorksheetDataStatistics"].is_null()) v.SetWorksheetDataStatistics(j["WorksheetDataStatistics"].get<std::vector<WorksheetDataStatistics>>());
}

} // namespace Aspose::Cells::Cloud
