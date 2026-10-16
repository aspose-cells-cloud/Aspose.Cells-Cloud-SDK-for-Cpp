#include "aspose/cells/cloud/model/EbookSaveOptions.h"
#include "aspose/cells/cloud/model/HtmlSaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json EbookSaveOptions::ToJson() const {
    nlohmann::json j = HtmlSaveOptions::ToJson();
    if (!_saveFormat.empty()) j["SaveFormat"] = _saveFormat;
    if (!_cachedFileFolder.empty()) j["CachedFileFolder"] = _cachedFileFolder;
    if (_clearData.has_value()) j["ClearData"] = _clearData.value();
    if (_createDirectory.has_value()) j["CreateDirectory"] = _createDirectory.value();
    if (_enableHTTPCompression.has_value()) j["EnableHTTPCompression"] = _enableHTTPCompression.value();
    if (_refreshChartCache.has_value()) j["RefreshChartCache"] = _refreshChartCache.value();
    if (_sortNames.has_value()) j["SortNames"] = _sortNames.value();
    if (_validateMergedAreas.has_value()) j["ValidateMergedAreas"] = _validateMergedAreas.value();
    if (_mergeAreas.has_value()) j["MergeAreas"] = _mergeAreas.value();
    if (_sortExternalNames.has_value()) j["SortExternalNames"] = _sortExternalNames.value();
    if (_checkExcelRestriction.has_value()) j["CheckExcelRestriction"] = _checkExcelRestriction.value();
    if (_updateSmartArt.has_value()) j["UpdateSmartArt"] = _updateSmartArt.value();
    if (_encryptDocumentProperties.has_value()) j["EncryptDocumentProperties"] = _encryptDocumentProperties.value();
    return j;
}

void to_json(nlohmann::json& j, const EbookSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, EbookSaveOptions& v) {
    from_json(j, static_cast<HtmlSaveOptions&>(v));
    if (j.contains("SaveFormat") && !j["SaveFormat"].is_null()) v.SetSaveFormat(j["SaveFormat"].get<std::string>());
    if (j.contains("CachedFileFolder") && !j["CachedFileFolder"].is_null()) v.SetCachedFileFolder(j["CachedFileFolder"].get<std::string>());
    if (j.contains("ClearData") && !j["ClearData"].is_null()) v.SetClearData(j["ClearData"].get<bool>());
    if (j.contains("CreateDirectory") && !j["CreateDirectory"].is_null()) v.SetCreateDirectory(j["CreateDirectory"].get<bool>());
    if (j.contains("EnableHTTPCompression") && !j["EnableHTTPCompression"].is_null()) v.SetEnableHTTPCompression(j["EnableHTTPCompression"].get<bool>());
    if (j.contains("RefreshChartCache") && !j["RefreshChartCache"].is_null()) v.SetRefreshChartCache(j["RefreshChartCache"].get<bool>());
    if (j.contains("SortNames") && !j["SortNames"].is_null()) v.SetSortNames(j["SortNames"].get<bool>());
    if (j.contains("ValidateMergedAreas") && !j["ValidateMergedAreas"].is_null()) v.SetValidateMergedAreas(j["ValidateMergedAreas"].get<bool>());
    if (j.contains("MergeAreas") && !j["MergeAreas"].is_null()) v.SetMergeAreas(j["MergeAreas"].get<bool>());
    if (j.contains("SortExternalNames") && !j["SortExternalNames"].is_null()) v.SetSortExternalNames(j["SortExternalNames"].get<bool>());
    if (j.contains("CheckExcelRestriction") && !j["CheckExcelRestriction"].is_null()) v.SetCheckExcelRestriction(j["CheckExcelRestriction"].get<bool>());
    if (j.contains("UpdateSmartArt") && !j["UpdateSmartArt"].is_null()) v.SetUpdateSmartArt(j["UpdateSmartArt"].get<bool>());
    if (j.contains("EncryptDocumentProperties") && !j["EncryptDocumentProperties"].is_null()) v.SetEncryptDocumentProperties(j["EncryptDocumentProperties"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
