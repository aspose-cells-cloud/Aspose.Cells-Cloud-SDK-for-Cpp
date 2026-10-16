#include "aspose/cells/cloud/model/SpecifyWordsCountOptions.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json SpecifyWordsCountOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (!_searchWord.empty()) j["SearchWord"] = _searchWord;
    return j;
}

void to_json(nlohmann::json& j, const SpecifyWordsCountOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, SpecifyWordsCountOptions& v) {
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("SearchWord") && !j["SearchWord"].is_null()) v.SetSearchWord(j["SearchWord"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
