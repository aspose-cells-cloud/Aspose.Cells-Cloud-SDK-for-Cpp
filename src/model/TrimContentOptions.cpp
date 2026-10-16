#include "aspose/cells/cloud/model/TrimContentOptions.h"
#include "aspose/cells/cloud/model/DataSource.h"
#include "aspose/cells/cloud/model/FileInfo.h"
#include "aspose/cells/cloud/model/ScopeOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json TrimContentOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (_dataSource) j["DataSource"] = *_dataSource;
    if (_fileInfo) j["FileInfo"] = *_fileInfo;
    if (!_trimContent.empty()) j["TrimContent"] = _trimContent;
    if (_trimLeading.has_value()) j["TrimLeading"] = _trimLeading.value();
    if (_trimTrailing.has_value()) j["TrimTrailing"] = _trimTrailing.value();
    if (_trimSpaceBetweenWordTo1.has_value()) j["TrimSpaceBetweenWordTo1"] = _trimSpaceBetweenWordTo1.value();
    if (_trimNonBreakingSpaces.has_value()) j["TrimNonBreakingSpaces"] = _trimNonBreakingSpaces.value();
    if (_removeExtraLineBreaks.has_value()) j["RemoveExtraLineBreaks"] = _removeExtraLineBreaks.value();
    if (_removeAllLineBreaks.has_value()) j["RemoveAllLineBreaks"] = _removeAllLineBreaks.value();
    if (_scopeOptions) j["ScopeOptions"] = *_scopeOptions;
    return j;
}

void to_json(nlohmann::json& j, const TrimContentOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, TrimContentOptions& v) {
    if (j.contains("DataSource") && !j["DataSource"].is_null()) v.SetDataSource(std::make_shared<DataSource>(j["DataSource"].get<DataSource>()));
    if (j.contains("FileInfo") && !j["FileInfo"].is_null()) v.SetFileInfo(std::make_shared<FileInfo>(j["FileInfo"].get<FileInfo>()));
    if (j.contains("TrimContent") && !j["TrimContent"].is_null()) v.SetTrimContent(j["TrimContent"].get<std::string>());
    if (j.contains("TrimLeading") && !j["TrimLeading"].is_null()) v.SetTrimLeading(j["TrimLeading"].get<bool>());
    if (j.contains("TrimTrailing") && !j["TrimTrailing"].is_null()) v.SetTrimTrailing(j["TrimTrailing"].get<bool>());
    if (j.contains("TrimSpaceBetweenWordTo1") && !j["TrimSpaceBetweenWordTo1"].is_null()) v.SetTrimSpaceBetweenWordTo1(j["TrimSpaceBetweenWordTo1"].get<bool>());
    if (j.contains("TrimNonBreakingSpaces") && !j["TrimNonBreakingSpaces"].is_null()) v.SetTrimNonBreakingSpaces(j["TrimNonBreakingSpaces"].get<bool>());
    if (j.contains("RemoveExtraLineBreaks") && !j["RemoveExtraLineBreaks"].is_null()) v.SetRemoveExtraLineBreaks(j["RemoveExtraLineBreaks"].get<bool>());
    if (j.contains("RemoveAllLineBreaks") && !j["RemoveAllLineBreaks"].is_null()) v.SetRemoveAllLineBreaks(j["RemoveAllLineBreaks"].get<bool>());
    if (j.contains("ScopeOptions") && !j["ScopeOptions"].is_null()) v.SetScopeOptions(std::make_shared<ScopeOptions>(j["ScopeOptions"].get<ScopeOptions>()));
}

} // namespace Aspose::Cells::Cloud
