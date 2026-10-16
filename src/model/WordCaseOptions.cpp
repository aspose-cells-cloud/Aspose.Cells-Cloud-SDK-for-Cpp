#include "aspose/cells/cloud/model/WordCaseOptions.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"
#include "aspose/cells/cloud/model/ScopeOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json WordCaseOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (!_wordCaseType.empty()) j["WordCaseType"] = _wordCaseType;
    if (_scopeOptions) j["ScopeOptions"] = *_scopeOptions;
    return j;
}

void to_json(nlohmann::json& j, const WordCaseOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, WordCaseOptions& v) {
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("WordCaseType") && !j["WordCaseType"].is_null()) v.SetWordCaseType(j["WordCaseType"].get<std::string>());
    if (j.contains("ScopeOptions") && !j["ScopeOptions"].is_null()) v.SetScopeOptions(std::make_shared<ScopeOptions>(j["ScopeOptions"].get<ScopeOptions>()));
}

} // namespace Aspose::Cells::Cloud
