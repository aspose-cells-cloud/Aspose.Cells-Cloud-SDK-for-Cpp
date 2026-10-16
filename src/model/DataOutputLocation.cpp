#include "aspose/cells/cloud/model/DataOutputLocation.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataOutputLocation::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (!_worksheet.empty()) j["Worksheet"] = _worksheet;
    if (_beginRowIndex.has_value()) j["BeginRowIndex"] = _beginRowIndex.value();
    if (_beginColumnIndex.has_value()) j["BeginColumnIndex"] = _beginColumnIndex.value();
    return j;
}

void to_json(nlohmann::json& j, const DataOutputLocation& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataOutputLocation& v) {
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(j["Worksheet"].get<std::string>());
    if (j.contains("BeginRowIndex") && !j["BeginRowIndex"].is_null()) v.SetBeginRowIndex(j["BeginRowIndex"].get<int32_t>());
    if (j.contains("BeginColumnIndex") && !j["BeginColumnIndex"].is_null()) v.SetBeginColumnIndex(j["BeginColumnIndex"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
