#include "aspose/cells/cloud/model/ExtractTextOptions.h"
#include "aspose/cells/cloud/model/BaseOperateOptions.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ExtractTextOptions::ToJson() const {
    nlohmann::json j = BaseOperateOptions::ToJson();
    if (!_name.empty()) j["Name"] = _name;
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (!_worksheet.empty()) j["Worksheet"] = _worksheet;
    if (!_range.empty()) j["Range"] = _range;
    if (!_extractTextType.empty()) j["ExtractTextType"] = _extractTextType;
    if (!_beforeText.empty()) j["BeforeText"] = _beforeText;
    if (!_afterText.empty()) j["AfterText"] = _afterText;
    if (_beforePosition.has_value()) j["BeforePosition"] = _beforePosition.value();
    if (_afterPosition.has_value()) j["AfterPosition"] = _afterPosition.value();
    if (!_outPositionRange.empty()) j["OutPositionRange"] = _outPositionRange;
    return j;
}

void to_json(nlohmann::json& j, const ExtractTextOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ExtractTextOptions& v) {
    from_json(j, static_cast<BaseOperateOptions&>(v));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(j["Worksheet"].get<std::string>());
    if (j.contains("Range") && !j["Range"].is_null()) v.SetRange(j["Range"].get<std::string>());
    if (j.contains("ExtractTextType") && !j["ExtractTextType"].is_null()) v.SetExtractTextType(j["ExtractTextType"].get<std::string>());
    if (j.contains("BeforeText") && !j["BeforeText"].is_null()) v.SetBeforeText(j["BeforeText"].get<std::string>());
    if (j.contains("AfterText") && !j["AfterText"].is_null()) v.SetAfterText(j["AfterText"].get<std::string>());
    if (j.contains("BeforePosition") && !j["BeforePosition"].is_null()) v.SetBeforePosition(j["BeforePosition"].get<int32_t>());
    if (j.contains("AfterPosition") && !j["AfterPosition"].is_null()) v.SetAfterPosition(j["AfterPosition"].get<int32_t>());
    if (j.contains("OutPositionRange") && !j["OutPositionRange"].is_null()) v.SetOutPositionRange(j["OutPositionRange"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
