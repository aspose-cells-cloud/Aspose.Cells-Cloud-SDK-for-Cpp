#include "aspose/cells/cloud/model/CheckExternalReferenceOptions.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CheckExternalReferenceOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (!_worksheet.empty()) j["Worksheet"] = _worksheet;
    if (!_ranged_Table.empty()) j["Ranged_Table"] = _ranged_Table;
    if (_chartIndex.has_value()) j["ChartIndex"] = _chartIndex.value();
    return j;
}

void to_json(nlohmann::json& j, const CheckExternalReferenceOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CheckExternalReferenceOptions& v) {
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(j["Worksheet"].get<std::string>());
    if (j.contains("Ranged_Table") && !j["Ranged_Table"].is_null()) v.SetRanged_Table(j["Ranged_Table"].get<std::string>());
    if (j.contains("ChartIndex") && !j["ChartIndex"].is_null()) v.SetChartIndex(j["ChartIndex"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
