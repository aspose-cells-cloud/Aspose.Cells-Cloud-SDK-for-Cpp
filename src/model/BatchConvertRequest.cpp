#include "aspose/cells/cloud/model/BatchConvertRequest.h"
#include "aspose/cells/cloud/model/MatchConditionRequest.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json BatchConvertRequest::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_sourceFolder.empty()) j["SourceFolder"] = _sourceFolder;
    if (!_sourceStorage.empty()) j["SourceStorage"] = _sourceStorage;
    if (_matchCondition) j["MatchCondition"] = *_matchCondition;
    if (!_format.empty()) j["Format"] = _format;
    if (!_outFolder.empty()) j["OutFolder"] = _outFolder;
    if (!_outStorage.empty()) j["OutStorage"] = _outStorage;
    if (!_region.empty()) j["Region"] = _region;
    if (_pageWideFitOnPerSheet.has_value()) j["PageWideFitOnPerSheet"] = _pageWideFitOnPerSheet.value();
    if (_pageTallFitOnPerSheet.has_value()) j["PageTallFitOnPerSheet"] = _pageTallFitOnPerSheet.value();
    if (_saveOptions) j["SaveOptions"] = *_saveOptions;
    return j;
}

void to_json(nlohmann::json& j, const BatchConvertRequest& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, BatchConvertRequest& v) {
    if (j.contains("SourceFolder") && !j["SourceFolder"].is_null()) v.SetSourceFolder(j["SourceFolder"].get<std::string>());
    if (j.contains("SourceStorage") && !j["SourceStorage"].is_null()) v.SetSourceStorage(j["SourceStorage"].get<std::string>());
    if (j.contains("MatchCondition") && !j["MatchCondition"].is_null()) v.SetMatchCondition(std::make_shared<MatchConditionRequest>(j["MatchCondition"].get<MatchConditionRequest>()));
    if (j.contains("Format") && !j["Format"].is_null()) v.SetFormat(j["Format"].get<std::string>());
    if (j.contains("OutFolder") && !j["OutFolder"].is_null()) v.SetOutFolder(j["OutFolder"].get<std::string>());
    if (j.contains("OutStorage") && !j["OutStorage"].is_null()) v.SetOutStorage(j["OutStorage"].get<std::string>());
    if (j.contains("Region") && !j["Region"].is_null()) v.SetRegion(j["Region"].get<std::string>());
    if (j.contains("PageWideFitOnPerSheet") && !j["PageWideFitOnPerSheet"].is_null()) v.SetPageWideFitOnPerSheet(j["PageWideFitOnPerSheet"].get<bool>());
    if (j.contains("PageTallFitOnPerSheet") && !j["PageTallFitOnPerSheet"].is_null()) v.SetPageTallFitOnPerSheet(j["PageTallFitOnPerSheet"].get<bool>());
    if (j.contains("SaveOptions") && !j["SaveOptions"].is_null()) v.SetSaveOptions(std::make_shared<SaveOptions>(j["SaveOptions"].get<SaveOptions>()));
}

} // namespace Aspose::Cells::Cloud
