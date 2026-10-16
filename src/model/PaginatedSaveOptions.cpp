#include "aspose/cells/cloud/model/PaginatedSaveOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json PaginatedSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (!_defaultFont.empty()) j["DefaultFont"] = _defaultFont;
    if (_checkWorkbookDefaultFont.has_value()) j["CheckWorkbookDefaultFont"] = _checkWorkbookDefaultFont.value();
    if (_checkFontCompatibility.has_value()) j["CheckFontCompatibility"] = _checkFontCompatibility.value();
    if (_isFontSubstitutionCharGranularity.has_value()) j["IsFontSubstitutionCharGranularity"] = _isFontSubstitutionCharGranularity.value();
    if (_onePagePerSheet.has_value()) j["OnePagePerSheet"] = _onePagePerSheet.value();
    if (_allColumnsInOnePagePerSheet.has_value()) j["AllColumnsInOnePagePerSheet"] = _allColumnsInOnePagePerSheet.value();
    if (_ignoreError.has_value()) j["IgnoreError"] = _ignoreError.value();
    if (_outputBlankPageWhenNothingToPrint.has_value()) j["OutputBlankPageWhenNothingToPrint"] = _outputBlankPageWhenNothingToPrint.value();
    if (_pageIndex.has_value()) j["PageIndex"] = _pageIndex.value();
    if (_pageCount.has_value()) j["PageCount"] = _pageCount.value();
    if (!_printingPageType.empty()) j["PrintingPageType"] = _printingPageType;
    if (!_gridlineType.empty()) j["GridlineType"] = _gridlineType;
    if (!_textCrossType.empty()) j["TextCrossType"] = _textCrossType;
    if (!_defaultEditLanguage.empty()) j["DefaultEditLanguage"] = _defaultEditLanguage;
    if (!_emfRenderSetting.empty()) j["EmfRenderSetting"] = _emfRenderSetting;
    if (_mergeAreas.has_value()) j["MergeAreas"] = _mergeAreas.value();
    if (_sortExternalNames.has_value()) j["SortExternalNames"] = _sortExternalNames.value();
    if (_updateSmartArt.has_value()) j["UpdateSmartArt"] = _updateSmartArt.value();
    return j;
}

void to_json(nlohmann::json& j, const PaginatedSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, PaginatedSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("DefaultFont") && !j["DefaultFont"].is_null()) v.SetDefaultFont(j["DefaultFont"].get<std::string>());
    if (j.contains("CheckWorkbookDefaultFont") && !j["CheckWorkbookDefaultFont"].is_null()) v.SetCheckWorkbookDefaultFont(j["CheckWorkbookDefaultFont"].get<bool>());
    if (j.contains("CheckFontCompatibility") && !j["CheckFontCompatibility"].is_null()) v.SetCheckFontCompatibility(j["CheckFontCompatibility"].get<bool>());
    if (j.contains("IsFontSubstitutionCharGranularity") && !j["IsFontSubstitutionCharGranularity"].is_null()) v.SetIsFontSubstitutionCharGranularity(j["IsFontSubstitutionCharGranularity"].get<bool>());
    if (j.contains("OnePagePerSheet") && !j["OnePagePerSheet"].is_null()) v.SetOnePagePerSheet(j["OnePagePerSheet"].get<bool>());
    if (j.contains("AllColumnsInOnePagePerSheet") && !j["AllColumnsInOnePagePerSheet"].is_null()) v.SetAllColumnsInOnePagePerSheet(j["AllColumnsInOnePagePerSheet"].get<bool>());
    if (j.contains("IgnoreError") && !j["IgnoreError"].is_null()) v.SetIgnoreError(j["IgnoreError"].get<bool>());
    if (j.contains("OutputBlankPageWhenNothingToPrint") && !j["OutputBlankPageWhenNothingToPrint"].is_null()) v.SetOutputBlankPageWhenNothingToPrint(j["OutputBlankPageWhenNothingToPrint"].get<bool>());
    if (j.contains("PageIndex") && !j["PageIndex"].is_null()) v.SetPageIndex(j["PageIndex"].get<int32_t>());
    if (j.contains("PageCount") && !j["PageCount"].is_null()) v.SetPageCount(j["PageCount"].get<int32_t>());
    if (j.contains("PrintingPageType") && !j["PrintingPageType"].is_null()) v.SetPrintingPageType(j["PrintingPageType"].get<std::string>());
    if (j.contains("GridlineType") && !j["GridlineType"].is_null()) v.SetGridlineType(j["GridlineType"].get<std::string>());
    if (j.contains("TextCrossType") && !j["TextCrossType"].is_null()) v.SetTextCrossType(j["TextCrossType"].get<std::string>());
    if (j.contains("DefaultEditLanguage") && !j["DefaultEditLanguage"].is_null()) v.SetDefaultEditLanguage(j["DefaultEditLanguage"].get<std::string>());
    if (j.contains("EmfRenderSetting") && !j["EmfRenderSetting"].is_null()) v.SetEmfRenderSetting(j["EmfRenderSetting"].get<std::string>());
    if (j.contains("MergeAreas") && !j["MergeAreas"].is_null()) v.SetMergeAreas(j["MergeAreas"].get<bool>());
    if (j.contains("SortExternalNames") && !j["SortExternalNames"].is_null()) v.SetSortExternalNames(j["SortExternalNames"].get<bool>());
    if (j.contains("UpdateSmartArt") && !j["UpdateSmartArt"].is_null()) v.SetUpdateSmartArt(j["UpdateSmartArt"].get<bool>());
}

} // namespace Aspose::Cells::Cloud
