#include "aspose/cells/cloud/model/PptxSaveOptions.h"
#include "aspose/cells/cloud/model/PaginatedSaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PptxSaveOptions::ToJson() const {
    nlohmann::json j = PaginatedSaveOptions::ToJson();
    if (_ignoreHiddenRows.has_value()) j["IgnoreHiddenRows"] = _ignoreHiddenRows.value();
    if (!_adjustFontSizeForRowType.empty()) j["AdjustFontSizeForRowType"] = _adjustFontSizeForRowType;
    if (!_exportViewType.empty()) j["ExportViewType"] = _exportViewType;
    if (!_saveFormat.empty()) j["SaveFormat"] = _saveFormat;
    if (!_cachedFileFolder.empty()) j["CachedFileFolder"] = _cachedFileFolder;
    if (_clearData.has_value()) j["ClearData"] = _clearData.value();
    if (_createDirectory.has_value()) j["CreateDirectory"] = _createDirectory.value();
    if (_enableHTTPCompression.has_value()) j["EnableHTTPCompression"] = _enableHTTPCompression.value();
    if (_refreshChartCache.has_value()) j["RefreshChartCache"] = _refreshChartCache.value();
    if (_sortNames.has_value()) j["SortNames"] = _sortNames.value();
    if (_validateMergedAreas.has_value()) j["ValidateMergedAreas"] = _validateMergedAreas.value();
    if (_checkExcelRestriction.has_value()) j["CheckExcelRestriction"] = _checkExcelRestriction.value();
    if (_encryptDocumentProperties.has_value()) j["EncryptDocumentProperties"] = _encryptDocumentProperties.value();
    return j;
}

void to_json(nlohmann::json& j, const PptxSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PptxSaveOptions& v) {
    from_json(j, static_cast<PaginatedSaveOptions&>(v));
    if (j.contains("IgnoreHiddenRows") && !j["IgnoreHiddenRows"].is_null()) v.SetIgnoreHiddenRows(j["IgnoreHiddenRows"].get<bool>());
    if (j.contains("AdjustFontSizeForRowType") && !j["AdjustFontSizeForRowType"].is_null()) v.SetAdjustFontSizeForRowType(j["AdjustFontSizeForRowType"].get<std::string>());
    if (j.contains("ExportViewType") && !j["ExportViewType"].is_null()) v.SetExportViewType(j["ExportViewType"].get<std::string>());
    if (j.contains("SaveFormat") && !j["SaveFormat"].is_null()) v.SetSaveFormat(j["SaveFormat"].get<std::string>());
    if (j.contains("CachedFileFolder") && !j["CachedFileFolder"].is_null()) v.SetCachedFileFolder(j["CachedFileFolder"].get<std::string>());
    if (j.contains("ClearData") && !j["ClearData"].is_null()) v.SetClearData(j["ClearData"].get<bool>());
    if (j.contains("CreateDirectory") && !j["CreateDirectory"].is_null()) v.SetCreateDirectory(j["CreateDirectory"].get<bool>());
    if (j.contains("EnableHTTPCompression") && !j["EnableHTTPCompression"].is_null()) v.SetEnableHTTPCompression(j["EnableHTTPCompression"].get<bool>());
    if (j.contains("RefreshChartCache") && !j["RefreshChartCache"].is_null()) v.SetRefreshChartCache(j["RefreshChartCache"].get<bool>());
    if (j.contains("SortNames") && !j["SortNames"].is_null()) v.SetSortNames(j["SortNames"].get<bool>());
    if (j.contains("ValidateMergedAreas") && !j["ValidateMergedAreas"].is_null()) v.SetValidateMergedAreas(j["ValidateMergedAreas"].get<bool>());
    if (j.contains("CheckExcelRestriction") && !j["CheckExcelRestriction"].is_null()) v.SetCheckExcelRestriction(j["CheckExcelRestriction"].get<bool>());
    if (j.contains("EncryptDocumentProperties") && !j["EncryptDocumentProperties"].is_null()) v.SetEncryptDocumentProperties(j["EncryptDocumentProperties"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
