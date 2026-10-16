#include "aspose/cells/cloud/model/DataQuery.h"
#include "aspose/cells/cloud/model/DataItem.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json DataQuery::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_name.empty()) j["Name"] = _name;
    if (!_dataSourceDataType.empty()) j["DataSourceDataType"] = _dataSourceDataType;
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (_dataItem) j["DataItem"] = *_dataItem;
    return j;
}

void to_json(nlohmann::json& j, const DataQuery& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, DataQuery& v) {
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("DataSourceDataType") && !j["DataSourceDataType"].is_null()) v.SetDataSourceDataType(j["DataSourceDataType"].get<std::string>());
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("DataItem") && !j["DataItem"].is_null()) v.SetDataItem(std::make_shared<DataItem>(j["DataItem"].get<DataItem>()));
}

} // namespace Aspose::Cells::Cloud
