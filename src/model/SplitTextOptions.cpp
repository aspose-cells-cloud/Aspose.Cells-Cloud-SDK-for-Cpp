#include "aspose/cells/cloud/model/SplitTextOptions.h"
#include "aspose/cells/cloud/model/BaseOperateOptions.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SplitTextOptions::ToJson() const {
    nlohmann::json j = BaseOperateOptions::ToJson();
    if (!_name.empty()) j["Name"] = _name;
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (!_worksheet.empty()) j["Worksheet"] = _worksheet;
    if (!_range.empty()) j["Range"] = _range;
    if (!_splitDelimitersType.empty()) j["SplitDelimitersType"] = _splitDelimitersType;
    if (!_customDelimiter.empty()) j["CustomDelimiter"] = _customDelimiter;
    if (_keepDelimitersInResultingCells.has_value()) j["KeepDelimitersInResultingCells"] = _keepDelimitersInResultingCells.value();
    if (!_keepDelimitersPosition.empty()) j["KeepDelimitersPosition"] = _keepDelimitersPosition;
    if (!_howToSplit.empty()) j["HowToSplit"] = _howToSplit;
    return j;
}

void to_json(nlohmann::json& j, const SplitTextOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SplitTextOptions& v) {
    from_json(j, static_cast<BaseOperateOptions&>(v));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("Worksheet") && !j["Worksheet"].is_null()) v.SetWorksheet(j["Worksheet"].get<std::string>());
    if (j.contains("Range") && !j["Range"].is_null()) v.SetRange(j["Range"].get<std::string>());
    if (j.contains("SplitDelimitersType") && !j["SplitDelimitersType"].is_null()) v.SetSplitDelimitersType(j["SplitDelimitersType"].get<std::string>());
    if (j.contains("CustomDelimiter") && !j["CustomDelimiter"].is_null()) v.SetCustomDelimiter(j["CustomDelimiter"].get<std::string>());
    if (j.contains("KeepDelimitersInResultingCells") && !j["KeepDelimitersInResultingCells"].is_null()) v.SetKeepDelimitersInResultingCells(j["KeepDelimitersInResultingCells"].get<bool>());
    if (j.contains("KeepDelimitersPosition") && !j["KeepDelimitersPosition"].is_null()) v.SetKeepDelimitersPosition(j["KeepDelimitersPosition"].get<std::string>());
    if (j.contains("HowToSplit") && !j["HowToSplit"].is_null()) v.SetHowToSplit(j["HowToSplit"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
