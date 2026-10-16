#include "aspose/cells/cloud/model/CheckFormulaErrorOptions.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CheckFormulaErrorOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (!_sheetName.empty()) j["SheetName"] = _sheetName;
    if (_chartIndex.has_value()) j["ChartIndex"] = _chartIndex.value();
    if (!_names.empty()) j["Names"] = _names;
    return j;
}

void to_json(nlohmann::json& j, const CheckFormulaErrorOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CheckFormulaErrorOptions& v) {
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("SheetName") && !j["SheetName"].is_null()) v.SetSheetName(j["SheetName"].get<std::string>());
    if (j.contains("ChartIndex") && !j["ChartIndex"].is_null()) v.SetChartIndex(j["ChartIndex"].get<int32_t>());
    if (j.contains("Names") && !j["Names"].is_null()) v.SetNames(j["Names"].get<std::vector<std::string>>());
}

} // namespace Aspose::Cells::Cloud
