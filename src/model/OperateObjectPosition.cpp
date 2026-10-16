#include "aspose/cells/cloud/model/OperateObjectPosition.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileSource.h"

namespace Aspose::Cells::Cloud {

nlohmann::json OperateObjectPosition::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_workbook) j["Workbook"] = *_workbook;
    if (!_sheetName.empty()) j["SheetName"] = _sheetName;
    if (_chartIndex.has_value()) j["ChartIndex"] = _chartIndex.value();
    if (_shapeIndex.has_value()) j["ShapeIndex"] = _shapeIndex.value();
    if (!_cellName.empty()) j["CellName"] = _cellName;
    if (_listObjectIndex.has_value()) j["ListObjectIndex"] = _listObjectIndex.value();
    return j;
}

void to_json(nlohmann::json& j, const OperateObjectPosition& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, OperateObjectPosition& v) {
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("Workbook") && !j["Workbook"].is_null()) v.SetWorkbook(std::make_shared<FileSource>(j["Workbook"].get<FileSource>()));
    if (j.contains("SheetName") && !j["SheetName"].is_null()) v.SetSheetName(j["SheetName"].get<std::string>());
    if (j.contains("ChartIndex") && !j["ChartIndex"].is_null()) v.SetChartIndex(j["ChartIndex"].get<int32_t>());
    if (j.contains("ShapeIndex") && !j["ShapeIndex"].is_null()) v.SetShapeIndex(j["ShapeIndex"].get<int32_t>());
    if (j.contains("CellName") && !j["CellName"].is_null()) v.SetCellName(j["CellName"].get<std::string>());
    if (j.contains("ListObjectIndex") && !j["ListObjectIndex"].is_null()) v.SetListObjectIndex(j["ListObjectIndex"].get<int32_t>());
}

} // namespace Aspose::Cells::Cloud
