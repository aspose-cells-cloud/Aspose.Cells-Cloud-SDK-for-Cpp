#include "aspose/cells/cloud/model/ConvertWorksheetTaskParameter.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileSource.h"
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ConvertWorksheetTaskParameter::ToJson() const {
    nlohmann::json j = TaskParameter::ToJson();
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_workbook) j["Workbook"] = *_workbook;
    if (!_sheet.empty()) j["Sheet"] = _sheet;
    if (_targetDataSource) j["TargetDataSource"] = *_targetDataSource;
    if (_target) j["Target"] = *_target;
    if (!_format.empty()) j["Format"] = _format;
    if (!_area.empty()) j["Area"] = _area;
    if (_pageIndex.has_value()) j["PageIndex"] = _pageIndex.value();
    if (_verticalResolution.has_value()) j["VerticalResolution"] = _verticalResolution.value();
    if (_horizontalResolution.has_value()) j["HorizontalResolution"] = _horizontalResolution.value();
    return j;
}

void to_json(nlohmann::json& j, const ConvertWorksheetTaskParameter& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ConvertWorksheetTaskParameter& v) {
    from_json(j, static_cast<TaskParameter&>(v));
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("Workbook") && !j["Workbook"].is_null()) v.SetWorkbook(std::make_shared<FileSource>(j["Workbook"].get<FileSource>()));
    if (j.contains("Sheet") && !j["Sheet"].is_null()) v.SetSheet(j["Sheet"].get<std::string>());
    if (j.contains("TargetDataSource") && !j["TargetDataSource"].is_null()) v.SetTargetDataSource(std::make_shared<DataSource>(j["TargetDataSource"].get<DataSource>()));
    if (j.contains("Target") && !j["Target"].is_null()) v.SetTarget(std::make_shared<FileSource>(j["Target"].get<FileSource>()));
    if (j.contains("Format") && !j["Format"].is_null()) v.SetFormat(j["Format"].get<std::string>());
    if (j.contains("Area") && !j["Area"].is_null()) v.SetArea(j["Area"].get<std::string>());
    if (j.contains("PageIndex") && !j["PageIndex"].is_null()) v.SetPageIndex(j["PageIndex"].get<int32_t>());
    if (j.contains("VerticalResolution") && !j["VerticalResolution"].is_null()) v.SetVerticalResolution(j["VerticalResolution"].get<int32_t>());
    if (j.contains("HorizontalResolution") && !j["HorizontalResolution"].is_null()) v.SetHorizontalResolution(j["HorizontalResolution"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
