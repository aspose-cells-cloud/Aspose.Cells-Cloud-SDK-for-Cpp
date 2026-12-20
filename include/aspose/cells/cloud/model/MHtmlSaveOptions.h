#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

class ImageOrPrintOptions;

/// MHtmlSaveOptions Represents options of saving .mhtml file.
class MHtmlSaveOptions : public SaveOptions {
public:
    virtual ~MHtmlSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<bool>& GetExportPageHeaders() const { return _exportPageHeaders; }
    void SetExportPageHeaders(std::optional<bool> value) { _exportPageHeaders = std::move(value); }
    void SetExportPageHeaders(bool value) { _exportPageHeaders = value; }

    const std::optional<bool>& GetExportPageFooters() const { return _exportPageFooters; }
    void SetExportPageFooters(std::optional<bool> value) { _exportPageFooters = std::move(value); }
    void SetExportPageFooters(bool value) { _exportPageFooters = value; }

    const std::optional<bool>& GetExportRowColumnHeadings() const { return _exportRowColumnHeadings; }
    void SetExportRowColumnHeadings(std::optional<bool> value) { _exportRowColumnHeadings = std::move(value); }
    void SetExportRowColumnHeadings(bool value) { _exportRowColumnHeadings = value; }

    const std::optional<bool>& GetShowAllSheets() const { return _showAllSheets; }
    void SetShowAllSheets(std::optional<bool> value) { _showAllSheets = std::move(value); }
    void SetShowAllSheets(bool value) { _showAllSheets = value; }

    std::shared_ptr<ImageOrPrintOptions> GetImageOptions() const { return _imageOptions; }
    void SetImageOptions(std::shared_ptr<ImageOrPrintOptions> value) { _imageOptions = std::move(value); }

    const std::optional<bool>& GetSaveAsSingleFile() const { return _saveAsSingleFile; }
    void SetSaveAsSingleFile(std::optional<bool> value) { _saveAsSingleFile = std::move(value); }
    void SetSaveAsSingleFile(bool value) { _saveAsSingleFile = value; }

    const std::optional<bool>& GetExportHiddenWorksheet() const { return _exportHiddenWorksheet; }
    void SetExportHiddenWorksheet(std::optional<bool> value) { _exportHiddenWorksheet = std::move(value); }
    void SetExportHiddenWorksheet(bool value) { _exportHiddenWorksheet = value; }

    const std::optional<bool>& GetExportGridLines() const { return _exportGridLines; }
    void SetExportGridLines(std::optional<bool> value) { _exportGridLines = std::move(value); }
    void SetExportGridLines(bool value) { _exportGridLines = value; }

    const std::optional<bool>& GetPresentationPreference() const { return _presentationPreference; }
    void SetPresentationPreference(std::optional<bool> value) { _presentationPreference = std::move(value); }
    void SetPresentationPreference(bool value) { _presentationPreference = value; }

    const std::string& GetCellCssPrefix() const { return _cellCssPrefix; }
    void SetCellCssPrefix(const std::string& value) { _cellCssPrefix = value; }

    const std::string& GetTableCssId() const { return _tableCssId; }
    void SetTableCssId(const std::string& value) { _tableCssId = value; }

    const std::optional<bool>& GetIsFullPathLink() const { return _isFullPathLink; }
    void SetIsFullPathLink(std::optional<bool> value) { _isFullPathLink = std::move(value); }
    void SetIsFullPathLink(bool value) { _isFullPathLink = value; }

    const std::optional<bool>& GetExportWorksheetCSSSeparately() const { return _exportWorksheetCSSSeparately; }
    void SetExportWorksheetCSSSeparately(std::optional<bool> value) { _exportWorksheetCSSSeparately = std::move(value); }
    void SetExportWorksheetCSSSeparately(bool value) { _exportWorksheetCSSSeparately = value; }

    const std::optional<bool>& GetExportSimilarBorderStyle() const { return _exportSimilarBorderStyle; }
    void SetExportSimilarBorderStyle(std::optional<bool> value) { _exportSimilarBorderStyle = std::move(value); }
    void SetExportSimilarBorderStyle(bool value) { _exportSimilarBorderStyle = value; }

    const std::optional<bool>& GetMergeEmptyTdForcely() const { return _mergeEmptyTdForcely; }
    void SetMergeEmptyTdForcely(std::optional<bool> value) { _mergeEmptyTdForcely = std::move(value); }
    void SetMergeEmptyTdForcely(bool value) { _mergeEmptyTdForcely = value; }

    const std::optional<bool>& GetExportCellCoordinate() const { return _exportCellCoordinate; }
    void SetExportCellCoordinate(std::optional<bool> value) { _exportCellCoordinate = std::move(value); }
    void SetExportCellCoordinate(bool value) { _exportCellCoordinate = value; }

    const std::optional<bool>& GetExportExtraHeadings() const { return _exportExtraHeadings; }
    void SetExportExtraHeadings(std::optional<bool> value) { _exportExtraHeadings = std::move(value); }
    void SetExportExtraHeadings(bool value) { _exportExtraHeadings = value; }

    const std::optional<bool>& GetExportHeadings() const { return _exportHeadings; }
    void SetExportHeadings(std::optional<bool> value) { _exportHeadings = std::move(value); }
    void SetExportHeadings(bool value) { _exportHeadings = value; }

    const std::optional<bool>& GetExportFormula() const { return _exportFormula; }
    void SetExportFormula(std::optional<bool> value) { _exportFormula = std::move(value); }
    void SetExportFormula(bool value) { _exportFormula = value; }

    const std::optional<bool>& GetAddTooltipText() const { return _addTooltipText; }
    void SetAddTooltipText(std::optional<bool> value) { _addTooltipText = std::move(value); }
    void SetAddTooltipText(bool value) { _addTooltipText = value; }

    const std::optional<bool>& GetExportBogusRowData() const { return _exportBogusRowData; }
    void SetExportBogusRowData(std::optional<bool> value) { _exportBogusRowData = std::move(value); }
    void SetExportBogusRowData(bool value) { _exportBogusRowData = value; }

    const std::optional<bool>& GetExcludeUnusedStyles() const { return _excludeUnusedStyles; }
    void SetExcludeUnusedStyles(std::optional<bool> value) { _excludeUnusedStyles = std::move(value); }
    void SetExcludeUnusedStyles(bool value) { _excludeUnusedStyles = value; }

    const std::optional<bool>& GetExportDocumentProperties() const { return _exportDocumentProperties; }
    void SetExportDocumentProperties(std::optional<bool> value) { _exportDocumentProperties = std::move(value); }
    void SetExportDocumentProperties(bool value) { _exportDocumentProperties = value; }

    const std::optional<bool>& GetExportWorksheetProperties() const { return _exportWorksheetProperties; }
    void SetExportWorksheetProperties(std::optional<bool> value) { _exportWorksheetProperties = std::move(value); }
    void SetExportWorksheetProperties(bool value) { _exportWorksheetProperties = value; }

    const std::optional<bool>& GetExportWorkbookProperties() const { return _exportWorkbookProperties; }
    void SetExportWorkbookProperties(std::optional<bool> value) { _exportWorkbookProperties = std::move(value); }
    void SetExportWorkbookProperties(bool value) { _exportWorkbookProperties = value; }

    const std::optional<bool>& GetExportFrameScriptsAndProperties() const { return _exportFrameScriptsAndProperties; }
    void SetExportFrameScriptsAndProperties(std::optional<bool> value) { _exportFrameScriptsAndProperties = std::move(value); }
    void SetExportFrameScriptsAndProperties(bool value) { _exportFrameScriptsAndProperties = value; }

    const std::string& GetAttachedFilesDirectory() const { return _attachedFilesDirectory; }
    void SetAttachedFilesDirectory(const std::string& value) { _attachedFilesDirectory = value; }

    const std::string& GetAttachedFilesUrlPrefix() const { return _attachedFilesUrlPrefix; }
    void SetAttachedFilesUrlPrefix(const std::string& value) { _attachedFilesUrlPrefix = value; }

    const std::string& GetEncoding() const { return _encoding; }
    void SetEncoding(const std::string& value) { _encoding = value; }

    const std::optional<bool>& GetExportActiveWorksheetOnly() const { return _exportActiveWorksheetOnly; }
    void SetExportActiveWorksheetOnly(std::optional<bool> value) { _exportActiveWorksheetOnly = std::move(value); }
    void SetExportActiveWorksheetOnly(bool value) { _exportActiveWorksheetOnly = value; }

    const std::string& GetExportChartImageFormat() const { return _exportChartImageFormat; }
    void SetExportChartImageFormat(const std::string& value) { _exportChartImageFormat = value; }

    const std::optional<bool>& GetExportImagesAsBase64() const { return _exportImagesAsBase64; }
    void SetExportImagesAsBase64(std::optional<bool> value) { _exportImagesAsBase64 = std::move(value); }
    void SetExportImagesAsBase64(bool value) { _exportImagesAsBase64 = value; }

    const std::string& GetHiddenColDisplayType() const { return _hiddenColDisplayType; }
    void SetHiddenColDisplayType(const std::string& value) { _hiddenColDisplayType = value; }

    const std::string& GetHiddenRowDisplayType() const { return _hiddenRowDisplayType; }
    void SetHiddenRowDisplayType(const std::string& value) { _hiddenRowDisplayType = value; }

    const std::string& GetHtmlCrossStringType() const { return _htmlCrossStringType; }
    void SetHtmlCrossStringType(const std::string& value) { _htmlCrossStringType = value; }

    const std::optional<bool>& GetIsExpImageToTempDir() const { return _isExpImageToTempDir; }
    void SetIsExpImageToTempDir(std::optional<bool> value) { _isExpImageToTempDir = std::move(value); }
    void SetIsExpImageToTempDir(bool value) { _isExpImageToTempDir = value; }

    const std::string& GetPageTitle() const { return _pageTitle; }
    void SetPageTitle(const std::string& value) { _pageTitle = value; }

    const std::optional<bool>& GetParseHtmlTagInCell() const { return _parseHtmlTagInCell; }
    void SetParseHtmlTagInCell(std::optional<bool> value) { _parseHtmlTagInCell = std::move(value); }
    void SetParseHtmlTagInCell(bool value) { _parseHtmlTagInCell = value; }

    const std::string& GetCellNameAttribute() const { return _cellNameAttribute; }
    void SetCellNameAttribute(const std::string& value) { _cellNameAttribute = value; }

private:
    std::optional<bool> _exportPageHeaders;
    std::optional<bool> _exportPageFooters;
    std::optional<bool> _exportRowColumnHeadings;
    std::optional<bool> _showAllSheets;
    std::shared_ptr<ImageOrPrintOptions> _imageOptions;
    std::optional<bool> _saveAsSingleFile;
    std::optional<bool> _exportHiddenWorksheet;
    std::optional<bool> _exportGridLines;
    std::optional<bool> _presentationPreference;
    std::string _cellCssPrefix;
    std::string _tableCssId;
    std::optional<bool> _isFullPathLink;
    std::optional<bool> _exportWorksheetCSSSeparately;
    std::optional<bool> _exportSimilarBorderStyle;
    std::optional<bool> _mergeEmptyTdForcely;
    std::optional<bool> _exportCellCoordinate;
    std::optional<bool> _exportExtraHeadings;
    std::optional<bool> _exportHeadings;
    std::optional<bool> _exportFormula;
    std::optional<bool> _addTooltipText;
    std::optional<bool> _exportBogusRowData;
    std::optional<bool> _excludeUnusedStyles;
    std::optional<bool> _exportDocumentProperties;
    std::optional<bool> _exportWorksheetProperties;
    std::optional<bool> _exportWorkbookProperties;
    std::optional<bool> _exportFrameScriptsAndProperties;
    std::string _attachedFilesDirectory;
    std::string _attachedFilesUrlPrefix;
    std::string _encoding;
    std::optional<bool> _exportActiveWorksheetOnly;
    std::string _exportChartImageFormat;
    std::optional<bool> _exportImagesAsBase64;
    std::string _hiddenColDisplayType;
    std::string _hiddenRowDisplayType;
    std::string _htmlCrossStringType;
    std::optional<bool> _isExpImageToTempDir;
    std::string _pageTitle;
    std::optional<bool> _parseHtmlTagInCell;
    std::string _cellNameAttribute;
};

void to_json(nlohmann::json& j, const MHtmlSaveOptions& v);
void from_json(const nlohmann::json& j, MHtmlSaveOptions& v);

} // namespace Aspose::Cells::Cloud
