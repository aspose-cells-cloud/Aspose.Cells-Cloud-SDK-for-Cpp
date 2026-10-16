#include "aspose/cells/cloud/model/AddTextOptions.h"
#include "aspose/cells/cloud/model/BaseOperateOptions.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"
#include "aspose/cells/cloud/model/ScopeOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AddTextOptions::ToJson() const {
    nlohmann::json j = BaseOperateOptions::ToJson();
    if (!_name.empty()) j["Name"] = _name;
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (_scopeOptions) j["ScopeOptions"] = *_scopeOptions;
    if (!_text.empty()) j["Text"] = _text;
    if (!_selectPoistion.empty()) j["SelectPoistion"] = _selectPoistion;
    if (!_selectText.empty()) j["SelectText"] = _selectText;
    if (_skipEmptyCells.has_value()) j["SkipEmptyCells"] = _skipEmptyCells.value();
    return j;
}

void to_json(nlohmann::json& j, const AddTextOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AddTextOptions& v) {
    from_json(j, static_cast<BaseOperateOptions&>(v));
    if (j.contains("Name") && !j["Name"].is_null()) v.SetName(j["Name"].get<std::string>());
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("ScopeOptions") && !j["ScopeOptions"].is_null()) v.SetScopeOptions(std::make_shared<ScopeOptions>(j["ScopeOptions"].get<ScopeOptions>()));
    if (j.contains("Text") && !j["Text"].is_null()) v.SetText(j["Text"].get<std::string>());
    if (j.contains("SelectPoistion") && !j["SelectPoistion"].is_null()) v.SetSelectPoistion(j["SelectPoistion"].get<std::string>());
    if (j.contains("SelectText") && !j["SelectText"].is_null()) v.SetSelectText(j["SelectText"].get<std::string>());
    if (j.contains("SkipEmptyCells") && !j["SkipEmptyCells"].is_null()) v.SetSkipEmptyCells(j["SkipEmptyCells"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
