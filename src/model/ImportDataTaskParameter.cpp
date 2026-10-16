#include "aspose/cells/cloud/model/ImportDataTaskParameter.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileSource.h"
#include "aspose/cells/cloud/model/ImportOption.h"
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ImportDataTaskParameter::ToJson() const {
    nlohmann::json j = TaskParameter::ToJson();
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_workbook) j["Workbook"] = *_workbook;
    if (_importOption) j["ImportOption"] = *_importOption;
    if (_targetDataSource) j["TargetDataSource"] = *_targetDataSource;
    if (_destinationWorkbook) j["DestinationWorkbook"] = *_destinationWorkbook;
    return j;
}

void to_json(nlohmann::json& j, const ImportDataTaskParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ImportDataTaskParameter& v) {
    from_json(j, static_cast<TaskParameter&>(v));
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("Workbook") && !j["Workbook"].is_null()) v.SetWorkbook(std::make_shared<FileSource>(j["Workbook"].get<FileSource>()));
    if (j.contains("ImportOption") && !j["ImportOption"].is_null()) v.SetImportOption(std::make_shared<ImportOption>(j["ImportOption"].get<ImportOption>()));
    if (j.contains("TargetDataSource") && !j["TargetDataSource"].is_null()) v.SetTargetDataSource(std::make_shared<DataSource>(j["TargetDataSource"].get<DataSource>()));
    if (j.contains("DestinationWorkbook") && !j["DestinationWorkbook"].is_null()) v.SetDestinationWorkbook(std::make_shared<FileSource>(j["DestinationWorkbook"].get<FileSource>()));
}

} // namespace Aspose::Cells::Cloud
