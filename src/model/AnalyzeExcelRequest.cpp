#include "aspose/cells/cloud/model/AnalyzeExcelRequest.h"
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AnalyzeExcelRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_files.empty()) j["Files"] = _files;
    if (_needThumbnail.has_value()) j["NeedThumbnail"] = _needThumbnail.value();
    if (_buildSuggestoinSheet.has_value()) j["BuildSuggestoinSheet"] = _buildSuggestoinSheet.value();
    return j;
}

void to_json(nlohmann::json& j, const AnalyzeExcelRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AnalyzeExcelRequest& v) {
    if (j.contains("Files") && !j["Files"].is_null()) v.SetFiles(j["Files"].get<std::vector<FileInfo>>());
    if (j.contains("NeedThumbnail") && !j["NeedThumbnail"].is_null()) v.SetNeedThumbnail(j["NeedThumbnail"].get<bool>());
    if (j.contains("BuildSuggestoinSheet") && !j["BuildSuggestoinSheet"].is_null()) v.SetBuildSuggestoinSheet(j["BuildSuggestoinSheet"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
