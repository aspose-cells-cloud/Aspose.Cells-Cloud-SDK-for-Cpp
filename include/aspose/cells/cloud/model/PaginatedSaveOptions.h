#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

/// PaginatedSaveOptions Represents the options for pagination.
class PaginatedSaveOptions : public SaveOptions {
public:
    virtual ~PaginatedSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetDefaultFont() const { return _defaultFont; }
    void SetDefaultFont(const std::string& value) { _defaultFont = value; }

    const std::optional<bool>& GetCheckWorkbookDefaultFont() const { return _checkWorkbookDefaultFont; }
    void SetCheckWorkbookDefaultFont(std::optional<bool> value) { _checkWorkbookDefaultFont = std::move(value); }
    void SetCheckWorkbookDefaultFont(bool value) { _checkWorkbookDefaultFont = value; }

    const std::optional<bool>& GetCheckFontCompatibility() const { return _checkFontCompatibility; }
    void SetCheckFontCompatibility(std::optional<bool> value) { _checkFontCompatibility = std::move(value); }
    void SetCheckFontCompatibility(bool value) { _checkFontCompatibility = value; }

    const std::optional<bool>& GetIsFontSubstitutionCharGranularity() const { return _isFontSubstitutionCharGranularity; }
    void SetIsFontSubstitutionCharGranularity(std::optional<bool> value) { _isFontSubstitutionCharGranularity = std::move(value); }
    void SetIsFontSubstitutionCharGranularity(bool value) { _isFontSubstitutionCharGranularity = value; }

    const std::optional<bool>& GetOnePagePerSheet() const { return _onePagePerSheet; }
    void SetOnePagePerSheet(std::optional<bool> value) { _onePagePerSheet = std::move(value); }
    void SetOnePagePerSheet(bool value) { _onePagePerSheet = value; }

    const std::optional<bool>& GetAllColumnsInOnePagePerSheet() const { return _allColumnsInOnePagePerSheet; }
    void SetAllColumnsInOnePagePerSheet(std::optional<bool> value) { _allColumnsInOnePagePerSheet = std::move(value); }
    void SetAllColumnsInOnePagePerSheet(bool value) { _allColumnsInOnePagePerSheet = value; }

    const std::optional<bool>& GetIgnoreError() const { return _ignoreError; }
    void SetIgnoreError(std::optional<bool> value) { _ignoreError = std::move(value); }
    void SetIgnoreError(bool value) { _ignoreError = value; }

    const std::optional<bool>& GetOutputBlankPageWhenNothingToPrint() const { return _outputBlankPageWhenNothingToPrint; }
    void SetOutputBlankPageWhenNothingToPrint(std::optional<bool> value) { _outputBlankPageWhenNothingToPrint = std::move(value); }
    void SetOutputBlankPageWhenNothingToPrint(bool value) { _outputBlankPageWhenNothingToPrint = value; }

    const std::optional<int32_t>& GetPageIndex() const { return _pageIndex; }
    void SetPageIndex(std::optional<int32_t> value) { _pageIndex = std::move(value); }
    void SetPageIndex(int32_t value) { _pageIndex = value; }

    const std::optional<int32_t>& GetPageCount() const { return _pageCount; }
    void SetPageCount(std::optional<int32_t> value) { _pageCount = std::move(value); }
    void SetPageCount(int32_t value) { _pageCount = value; }

    const std::string& GetPrintingPageType() const { return _printingPageType; }
    void SetPrintingPageType(const std::string& value) { _printingPageType = value; }

    const std::string& GetGridlineType() const { return _gridlineType; }
    void SetGridlineType(const std::string& value) { _gridlineType = value; }

    const std::string& GetTextCrossType() const { return _textCrossType; }
    void SetTextCrossType(const std::string& value) { _textCrossType = value; }

    const std::string& GetDefaultEditLanguage() const { return _defaultEditLanguage; }
    void SetDefaultEditLanguage(const std::string& value) { _defaultEditLanguage = value; }

    const std::string& GetEmfRenderSetting() const { return _emfRenderSetting; }
    void SetEmfRenderSetting(const std::string& value) { _emfRenderSetting = value; }

    const std::optional<bool>& GetMergeAreas() const { return _mergeAreas; }
    void SetMergeAreas(std::optional<bool> value) { _mergeAreas = std::move(value); }
    void SetMergeAreas(bool value) { _mergeAreas = value; }

    const std::optional<bool>& GetSortExternalNames() const { return _sortExternalNames; }
    void SetSortExternalNames(std::optional<bool> value) { _sortExternalNames = std::move(value); }
    void SetSortExternalNames(bool value) { _sortExternalNames = value; }

    const std::optional<bool>& GetUpdateSmartArt() const { return _updateSmartArt; }
    void SetUpdateSmartArt(std::optional<bool> value) { _updateSmartArt = std::move(value); }
    void SetUpdateSmartArt(bool value) { _updateSmartArt = value; }

private:
    std::string _defaultFont;
    std::optional<bool> _checkWorkbookDefaultFont;
    std::optional<bool> _checkFontCompatibility;
    std::optional<bool> _isFontSubstitutionCharGranularity;
    std::optional<bool> _onePagePerSheet;
    std::optional<bool> _allColumnsInOnePagePerSheet;
    std::optional<bool> _ignoreError;
    std::optional<bool> _outputBlankPageWhenNothingToPrint;
    std::optional<int32_t> _pageIndex;
    std::optional<int32_t> _pageCount;
    std::string _printingPageType;
    std::string _gridlineType;
    std::string _textCrossType;
    std::string _defaultEditLanguage;
    std::string _emfRenderSetting;
    std::optional<bool> _mergeAreas;
    std::optional<bool> _sortExternalNames;
    std::optional<bool> _updateSmartArt;
};

void to_json(nlohmann::json& j, const PaginatedSaveOptions& v);
void from_json(const nlohmann::json& j, PaginatedSaveOptions& v);

} // namespace Aspose::Cells::Cloud
