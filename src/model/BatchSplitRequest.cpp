#include "aspose/cells/cloud/model/BatchSplitRequest.h"
#include "aspose/cells/cloud/model/MatchConditionRequest.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json BatchSplitRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_sourceFolder.empty()) j["SourceFolder"] = _sourceFolder;
    if (!_sourceStorage.empty()) j["SourceStorage"] = _sourceStorage;
    if (_matchCondition) j["MatchCondition"] = *_matchCondition;
    if (!_format.empty()) j["Format"] = _format;
    if (_fromIndex.has_value()) j["FromIndex"] = _fromIndex.value();
    if (_toIndex.has_value()) j["ToIndex"] = _toIndex.value();
    if (!_outFolder.empty()) j["OutFolder"] = _outFolder;
    if (!_outStorage.empty()) j["OutStorage"] = _outStorage;
    if (!_region.empty()) j["Region"] = _region;
    if (_saveOptions) j["SaveOptions"] = *_saveOptions;
    return j;
}

void to_json(nlohmann::json& j, const BatchSplitRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, BatchSplitRequest& v) {
    if (j.contains("SourceFolder") && !j["SourceFolder"].is_null()) v.SetSourceFolder(j["SourceFolder"].get<std::string>());
    if (j.contains("SourceStorage") && !j["SourceStorage"].is_null()) v.SetSourceStorage(j["SourceStorage"].get<std::string>());
    if (j.contains("MatchCondition") && !j["MatchCondition"].is_null()) v.SetMatchCondition(std::make_shared<MatchConditionRequest>(j["MatchCondition"].get<MatchConditionRequest>()));
    if (j.contains("Format") && !j["Format"].is_null()) v.SetFormat(j["Format"].get<std::string>());
    if (j.contains("FromIndex") && !j["FromIndex"].is_null()) v.SetFromIndex(j["FromIndex"].get<int32_t>());
    if (j.contains("ToIndex") && !j["ToIndex"].is_null()) v.SetToIndex(j["ToIndex"].get<int32_t>());
    if (j.contains("OutFolder") && !j["OutFolder"].is_null()) v.SetOutFolder(j["OutFolder"].get<std::string>());
    if (j.contains("OutStorage") && !j["OutStorage"].is_null()) v.SetOutStorage(j["OutStorage"].get<std::string>());
    if (j.contains("Region") && !j["Region"].is_null()) v.SetRegion(j["Region"].get<std::string>());
    if (j.contains("SaveOptions") && !j["SaveOptions"].is_null()) v.SetSaveOptions(std::make_shared<SaveOptions>(j["SaveOptions"].get<SaveOptions>()));
}

} // namespace Aspose::Cells::Cloud
