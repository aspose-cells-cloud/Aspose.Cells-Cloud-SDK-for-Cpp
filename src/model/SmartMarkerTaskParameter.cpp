#include "aspose/cells/cloud/model/SmartMarkerTaskParameter.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileSource.h"
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SmartMarkerTaskParameter::ToJson() const {
    nlohmann::json j = TaskParameter::ToJson();
    if (_sourceWorkbook) j["SourceWorkbook"] = *_sourceWorkbook;
    if (_destinationWorkbook) j["DestinationWorkbook"] = *_destinationWorkbook;
    if (_xmlFile) j["xmlFile"] = *_xmlFile;
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_targetDataSource) j["TargetDataSource"] = *_targetDataSource;
    if (_xMLFileDataSource) j["XMLFileDataSource"] = *_xMLFileDataSource;
    return j;
}

void to_json(nlohmann::json& j, const SmartMarkerTaskParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SmartMarkerTaskParameter& v) {
    from_json(j, static_cast<TaskParameter&>(v));
    if (j.contains("SourceWorkbook") && !j["SourceWorkbook"].is_null()) v.SetSourceWorkbook(std::make_shared<FileSource>(j["SourceWorkbook"].get<FileSource>()));
    if (j.contains("DestinationWorkbook") && !j["DestinationWorkbook"].is_null()) v.SetDestinationWorkbook(std::make_shared<FileSource>(j["DestinationWorkbook"].get<FileSource>()));
    if (j.contains("xmlFile") && !j["xmlFile"].is_null()) v.SetXmlFile(std::make_shared<FileSource>(j["xmlFile"].get<FileSource>()));
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("TargetDataSource") && !j["TargetDataSource"].is_null()) v.SetTargetDataSource(std::make_shared<DataSource>(j["TargetDataSource"].get<DataSource>()));
    if (j.contains("XMLFileDataSource") && !j["XMLFileDataSource"].is_null()) v.SetXMLFileDataSource(std::make_shared<DataSource>(j["XMLFileDataSource"].get<DataSource>()));
}

} // namespace Aspose::Cells::Cloud
