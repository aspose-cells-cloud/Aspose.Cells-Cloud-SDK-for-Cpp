#include "aspose/cells/cloud/model/CombinationSourceData.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CombinationSourceData::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_tag.empty()) j["Tag"] = _tag;
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (!_worksheet.empty()) j["Worksheet"] = _worksheet;
    if (!_tableName.empty()) j["TableName"] = _tableName;
    if (!_cellArea.empty()) j["CellArea"] = _cellArea;
    if (_hasHeader.has_value()) j["HasHeader"] = _hasHeader.value();
    return j;
}

void to_json(nlohmann::json& j, const CombinationSourceData& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CombinationSourceData& v) {
    if (j.contains("Tag") && !j["Tag"].is_null()) v.SetTag(j["Tag"].get<std::string>());
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(j["Worksheet"].get<std::string>());
    if (j.contains("TableName") && !j["TableName"].is_null()) v.SetTableName(j["TableName"].get<std::string>());
    if (j.contains("CellArea") && !j["CellArea"].is_null()) v.SetCellArea(j["CellArea"].get<std::string>());
    if (j.contains("HasHeader") && !j["HasHeader"].is_null()) v.SetHasHeader(j["HasHeader"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
