#include "aspose/cells/cloud/model/ConvertTaskParameter.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileSource.h"
#include "aspose/cells/cloud/model/SaveOptions.h"
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ConvertTaskParameter::ToJson() const {
    nlohmann::json j = TaskParameter::ToJson();
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_workbook) j["Workbook"] = *_workbook;
    if (!_destinationFile.empty()) j["DestinationFile"] = _destinationFile;
    if (!_region.empty()) j["Region"] = _region;
    if (_saveOptions) j["SaveOptions"] = *_saveOptions;
    return j;
}

void to_json(nlohmann::json& j, const ConvertTaskParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ConvertTaskParameter& v) {
    from_json(j, static_cast<TaskParameter&>(v));
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("Workbook") && !j["Workbook"].is_null()) v.SetWorkbook(std::make_shared<FileSource>(j["Workbook"].get<FileSource>()));
    if (j.contains("DestinationFile") && !j["DestinationFile"].is_null()) v.SetDestinationFile(j["DestinationFile"].get<std::string>());
    if (j.contains("Region") && !j["Region"].is_null()) v.SetRegion(j["Region"].get<std::string>());
    if (j.contains("SaveOptions") && !j["SaveOptions"].is_null()) v.SetSaveOptions(std::make_shared<SaveOptions>(j["SaveOptions"].get<SaveOptions>()));
}

} // namespace Aspose::Cells::Cloud
