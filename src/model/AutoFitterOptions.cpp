#include "aspose/cells/cloud/model/AutoFitterOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json AutoFitterOptions::ToJson() const {
    nlohmann::json j = nlohmann::json::object();
    if (!_autoFitMergedCellsType.empty()) j["AutoFitMergedCellsType"] = _autoFitMergedCellsType;
    if (_ignoreHidden.has_value()) j["IgnoreHidden"] = _ignoreHidden.value();
    if (_onlyAuto.has_value()) j["OnlyAuto"] = _onlyAuto.value();
    if (!_defaultEditLanguage.empty()) j["DefaultEditLanguage"] = _defaultEditLanguage;
    if (_maxRowHeight.has_value()) j["MaxRowHeight"] = _maxRowHeight.value();
    if (!_autoFitWrappedTextType.empty()) j["AutoFitWrappedTextType"] = _autoFitWrappedTextType;
    if (!_formatStrategy.empty()) j["FormatStrategy"] = _formatStrategy;
    if (_forRendering.has_value()) j["ForRendering"] = _forRendering.value();
    return j;
}

void to_json(nlohmann::json& j, const AutoFitterOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, AutoFitterOptions& v) {
    if (j.contains("AutoFitMergedCellsType") && !j["AutoFitMergedCellsType"].is_null()) v.SetAutoFitMergedCellsType(j["AutoFitMergedCellsType"].get<std::string>());
    if (j.contains("IgnoreHidden") && !j["IgnoreHidden"].is_null()) v.SetIgnoreHidden(j["IgnoreHidden"].get<bool>());
    if (j.contains("OnlyAuto") && !j["OnlyAuto"].is_null()) v.SetOnlyAuto(j["OnlyAuto"].get<bool>());
    if (j.contains("DefaultEditLanguage") && !j["DefaultEditLanguage"].is_null()) v.SetDefaultEditLanguage(j["DefaultEditLanguage"].get<std::string>());
    if (j.contains("MaxRowHeight") && !j["MaxRowHeight"].is_null()) v.SetMaxRowHeight(j["MaxRowHeight"].get<double>());
    if (j.contains("AutoFitWrappedTextType") && !j["AutoFitWrappedTextType"].is_null()) v.SetAutoFitWrappedTextType(j["AutoFitWrappedTextType"].get<std::string>());
    if (j.contains("FormatStrategy") && !j["FormatStrategy"].is_null()) v.SetFormatStrategy(j["FormatStrategy"].get<std::string>());
    if (j.contains("ForRendering") && !j["ForRendering"].is_null()) v.SetForRendering(j["ForRendering"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
