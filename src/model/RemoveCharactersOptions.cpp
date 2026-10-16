#include "aspose/cells/cloud/model/RemoveCharactersOptions.h"
#include "aspose/cells/cloud/model/BaseOperateOptions.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"
#include "aspose/cells/cloud/model/RemoveCharactersByCharacter.h"
#include "aspose/cells/cloud/model/RemoveCharactersByPosition.h"
#include "aspose/cells/cloud/model/ScopeOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json RemoveCharactersOptions::ToJson() const {
    nlohmann::json j = BaseOperateOptions::ToJson();
    if (!_name.empty()) j["Name"] = _name;
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (_scopeOptions) j["ScopeOptions"] = *_scopeOptions;
    if (_removeCharactersByCharacter) j["RemoveCharactersByCharacter"] = *_removeCharactersByCharacter;
    if (_removeCharactersByPosition) j["RemoveCharactersByPosition"] = *_removeCharactersByPosition;
    return j;
}

void to_json(nlohmann::json& j, const RemoveCharactersOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, RemoveCharactersOptions& v) {
    from_json(j, static_cast<BaseOperateOptions&>(v));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("ScopeOptions") && !j["ScopeOptions"].is_null()) v.SetScopeOptions(std::make_shared<ScopeOptions>(j["ScopeOptions"].get<ScopeOptions>()));
    if (j.contains("RemoveCharactersByCharacter") && !j["RemoveCharactersByCharacter"].is_null()) v.SetRemoveCharactersByCharacter(std::make_shared<RemoveCharactersByCharacter>(j["RemoveCharactersByCharacter"].get<RemoveCharactersByCharacter>()));
    if (j.contains("RemoveCharactersByPosition") && !j["RemoveCharactersByPosition"].is_null()) v.SetRemoveCharactersByPosition(std::make_shared<RemoveCharactersByPosition>(j["RemoveCharactersByPosition"].get<RemoveCharactersByPosition>()));
}

} // namespace Aspose::Cells::Cloud
