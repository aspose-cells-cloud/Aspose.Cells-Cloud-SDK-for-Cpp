#include "aspose/cells/cloud/model/CellsObjectOperateTaskParameter.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileSource.h"
#include "aspose/cells/cloud/model/OperateObject.h"
#include "aspose/cells/cloud/model/OperateParameter.h"
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json CellsObjectOperateTaskParameter::ToJson() const {
    nlohmann::json j = TaskParameter::ToJson();
    if (_operateObject) j["OperateObject"] = *_operateObject;
    if (_operateParameter) j["OperateParameter"] = *_operateParameter;
    if (_destinationDataSource) j["DestinationDataSource"] = *_destinationDataSource;
    if (_destinationWorkbook) j["DestinationWorkbook"] = *_destinationWorkbook;
    return j;
}

void to_json(nlohmann::json& j, const CellsObjectOperateTaskParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, CellsObjectOperateTaskParameter& v) {
    from_json(j, static_cast<TaskParameter&>(v));
    if (j.contains("OperateObject") && !j["OperateObject"].is_null()) v.SetOperateObject(std::make_shared<OperateObject>(j["OperateObject"].get<OperateObject>()));
    if (j.contains("OperateParameter") && !j["OperateParameter"].is_null()) v.SetOperateParameter(std::make_shared<OperateParameter>(j["OperateParameter"].get<OperateParameter>()));
    if (j.contains("DestinationDataSource") && !j["DestinationDataSource"].is_null()) v.SetDestinationDataSource(std::make_shared<DataSource>(j["DestinationDataSource"].get<DataSource>()));
    if (j.contains("DestinationWorkbook") && !j["DestinationWorkbook"].is_null()) v.SetDestinationWorkbook(std::make_shared<FileSource>(j["DestinationWorkbook"].get<FileSource>()));
}

} // namespace Aspose::Cells::Cloud
