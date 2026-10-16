#include "aspose/cells/cloud/model/ConvertTextOptions.h"
#include "aspose/cells/cloud/model/BaseOperateOptions.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"
#include "aspose/cells/cloud/model/ScopeOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json ConvertTextOptions::ToJson() const {
    nlohmann::json j = BaseOperateOptions::ToJson();
    if (!_name.empty()) j["Name"] = _name;
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (_scopeOptions) j["ScopeOptions"] = *_scopeOptions;
    if (!_convertTextType.empty()) j["ConvertTextType"] = _convertTextType;
    if (!_sourceCharacters.empty()) j["SourceCharacters"] = _sourceCharacters;
    if (!_targetCharacters.empty()) j["TargetCharacters"] = _targetCharacters;
    return j;
}

void to_json(nlohmann::json& j, const ConvertTextOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, ConvertTextOptions& v) {
    from_json(j, static_cast<BaseOperateOptions&>(v));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("ScopeOptions") && !j["ScopeOptions"].is_null()) v.SetScopeOptions(std::make_shared<ScopeOptions>(j["ScopeOptions"].get<ScopeOptions>()));
    if (j.contains("ConvertTextType") && !j["ConvertTextType"].is_null()) v.SetConvertTextType(j["ConvertTextType"].get<std::string>());
    if (j.contains("SourceCharacters") && !j["SourceCharacters"].is_null()) v.SetSourceCharacters(j["SourceCharacters"].get<std::string>());
    if (j.contains("TargetCharacters") && !j["TargetCharacters"].is_null()) v.SetTargetCharacters(j["TargetCharacters"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
