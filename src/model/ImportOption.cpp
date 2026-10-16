#include "aspose/cells/cloud/model/ImportOption.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileSource.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ImportOption::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_destinationWorksheet.empty()) j["DestinationWorksheet"] = _destinationWorksheet;
    if (_isInsert.has_value()) j["IsInsert"] = _isInsert.value();
    if (!_importDataType.empty()) j["ImportDataType"] = _importDataType;
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_source) j["Source"] = *_source;
    return j;
}

void to_json(nlohmann::json& j, const ImportOption& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ImportOption& v) {
    if (j.contains("DestinationWorksheet") && !j["DestinationWorksheet"].is_null()) v.SetDestinationWorksheet(j["DestinationWorksheet"].get<std::string>());
    if (j.contains("IsInsert") && !j["IsInsert"].is_null()) v.SetIsInsert(j["IsInsert"].get<bool>());
    if (j.contains("ImportDataType") && !j["ImportDataType"].is_null()) v.SetImportDataType(j["ImportDataType"].get<std::string>());
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("Source") && !j["Source"].is_null()) v.SetSource(std::make_shared<FileSource>(j["Source"].get<FileSource>()));
}

} // namespace Aspose::Cells::Cloud
