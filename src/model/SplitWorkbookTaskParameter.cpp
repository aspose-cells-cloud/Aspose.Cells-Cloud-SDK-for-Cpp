#include "aspose/cells/cloud/model/SplitWorkbookTaskParameter.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileSource.h"
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SplitWorkbookTaskParameter::ToJson() const {
    nlohmann::json j = TaskParameter::ToJson();
    if (_workbook) j["Workbook"] = *_workbook;
    if (_destinationFilePosition) j["DestinationFilePosition"] = *_destinationFilePosition;
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_targetDataSource) j["TargetDataSource"] = *_targetDataSource;
    if (!_destinationFileFormat.empty()) j["DestinationFileFormat"] = _destinationFileFormat;
    if (!_splitNameRule.empty()) j["SplitNameRule"] = _splitNameRule;
    if (_verticalResolution.has_value()) j["VerticalResolution"] = _verticalResolution.value();
    if (_horizontalResolution.has_value()) j["HorizontalResolution"] = _horizontalResolution.value();
    return j;
}

void to_json(nlohmann::json& j, const SplitWorkbookTaskParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SplitWorkbookTaskParameter& v) {
    from_json(j, static_cast<TaskParameter&>(v));
    if (j.contains("Workbook") && !j["Workbook"].is_null()) v.SetWorkbook(std::make_shared<FileSource>(j["Workbook"].get<FileSource>()));
    if (j.contains("DestinationFilePosition") && !j["DestinationFilePosition"].is_null()) v.SetDestinationFilePosition(std::make_shared<FileSource>(j["DestinationFilePosition"].get<FileSource>()));
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("TargetDataSource") && !j["TargetDataSource"].is_null()) v.SetTargetDataSource(std::make_shared<DataSource>(j["TargetDataSource"].get<DataSource>()));
    if (j.contains("DestinationFileFormat") && !j["DestinationFileFormat"].is_null()) v.SetDestinationFileFormat(j["DestinationFileFormat"].get<std::string>());
    if (j.contains("SplitNameRule") && !j["SplitNameRule"].is_null()) v.SetSplitNameRule(j["SplitNameRule"].get<std::string>());
    if (j.contains("VerticalResolution") && !j["VerticalResolution"].is_null()) v.SetVerticalResolution(j["VerticalResolution"].get<int32_t>());
    if (j.contains("HorizontalResolution") && !j["HorizontalResolution"].is_null()) v.SetHorizontalResolution(j["HorizontalResolution"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
