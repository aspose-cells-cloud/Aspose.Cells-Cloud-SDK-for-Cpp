#include "aspose/cells/cloud/model/MHtmlSaveOptions.h"
#include "aspose/cells/cloud/model/ImageOrPrintOptions.h"
#include "aspose/cells/cloud/model/SaveOptions.h"

namespace Aspose::Cells::Cloud {

nlohmann::json MHtmlSaveOptions::ToJson() const {
    nlohmann::json j = SaveOptions::ToJson();
    if (_exportPageHeaders.has_value()) j["ExportPageHeaders"] = _exportPageHeaders.value();
    if (_exportPageFooters.has_value()) j["ExportPageFooters"] = _exportPageFooters.value();
    if (_exportRowColumnHeadings.has_value()) j["ExportRowColumnHeadings"] = _exportRowColumnHeadings.value();
    if (_showAllSheets.has_value()) j["ShowAllSheets"] = _showAllSheets.value();
    if (_imageOptions) j["ImageOptions"] = *_imageOptions;
    if (_saveAsSingleFile.has_value()) j["SaveAsSingleFile"] = _saveAsSingleFile.value();
    if (_exportHiddenWorksheet.has_value()) j["ExportHiddenWorksheet"] = _exportHiddenWorksheet.value();
    if (_exportGridLines.has_value()) j["ExportGridLines"] = _exportGridLines.value();
    if (_presentationPreference.has_value()) j["PresentationPreference"] = _presentationPreference.value();
    if (!_cellCssPrefix.empty()) j["CellCssPrefix"] = _cellCssPrefix;
    if (!_tableCssId.empty()) j["TableCssId"] = _tableCssId;
    if (_isFullPathLink.has_value()) j["IsFullPathLink"] = _isFullPathLink.value();
    if (_exportWorksheetCSSSeparately.has_value()) j["ExportWorksheetCSSSeparately"] = _exportWorksheetCSSSeparately.value();
    if (_exportSimilarBorderStyle.has_value()) j["ExportSimilarBorderStyle"] = _exportSimilarBorderStyle.value();
    if (_mergeEmptyTdForcely.has_value()) j["MergeEmptyTdForcely"] = _mergeEmptyTdForcely.value();
    if (_exportCellCoordinate.has_value()) j["ExportCellCoordinate"] = _exportCellCoordinate.value();
    if (_exportExtraHeadings.has_value()) j["ExportExtraHeadings"] = _exportExtraHeadings.value();
    if (_exportHeadings.has_value()) j["ExportHeadings"] = _exportHeadings.value();
    if (_exportFormula.has_value()) j["ExportFormula"] = _exportFormula.value();
    if (_addTooltipText.has_value()) j["AddTooltipText"] = _addTooltipText.value();
    if (_exportBogusRowData.has_value()) j["ExportBogusRowData"] = _exportBogusRowData.value();
    if (_excludeUnusedStyles.has_value()) j["ExcludeUnusedStyles"] = _excludeUnusedStyles.value();
    if (_exportDocumentProperties.has_value()) j["ExportDocumentProperties"] = _exportDocumentProperties.value();
    if (_exportWorksheetProperties.has_value()) j["ExportWorksheetProperties"] = _exportWorksheetProperties.value();
    if (_exportWorkbookProperties.has_value()) j["ExportWorkbookProperties"] = _exportWorkbookProperties.value();
    if (_exportFrameScriptsAndProperties.has_value()) j["ExportFrameScriptsAndProperties"] = _exportFrameScriptsAndProperties.value();
    if (!_attachedFilesDirectory.empty()) j["AttachedFilesDirectory"] = _attachedFilesDirectory;
    if (!_attachedFilesUrlPrefix.empty()) j["AttachedFilesUrlPrefix"] = _attachedFilesUrlPrefix;
    if (!_encoding.empty()) j["Encoding"] = _encoding;
    if (_exportActiveWorksheetOnly.has_value()) j["ExportActiveWorksheetOnly"] = _exportActiveWorksheetOnly.value();
    if (!_exportChartImageFormat.empty()) j["ExportChartImageFormat"] = _exportChartImageFormat;
    if (_exportImagesAsBase64.has_value()) j["ExportImagesAsBase64"] = _exportImagesAsBase64.value();
    if (!_hiddenColDisplayType.empty()) j["HiddenColDisplayType"] = _hiddenColDisplayType;
    if (!_hiddenRowDisplayType.empty()) j["HiddenRowDisplayType"] = _hiddenRowDisplayType;
    if (!_htmlCrossStringType.empty()) j["HtmlCrossStringType"] = _htmlCrossStringType;
    if (_isExpImageToTempDir.has_value()) j["IsExpImageToTempDir"] = _isExpImageToTempDir.value();
    if (!_pageTitle.empty()) j["PageTitle"] = _pageTitle;
    if (_parseHtmlTagInCell.has_value()) j["ParseHtmlTagInCell"] = _parseHtmlTagInCell.value();
    if (!_cellNameAttribute.empty()) j["CellNameAttribute"] = _cellNameAttribute;
    return j;
}

void to_json(nlohmann::json& j, const MHtmlSaveOptions& v) {
    j = v.ToJson();
}

void from_json(const nlohmann::json& j, MHtmlSaveOptions& v) {
    from_json(j, static_cast<SaveOptions&>(v));
    if (j.contains("ExportPageHeaders") && !j["ExportPageHeaders"].is_null()) v.SetExportPageHeaders(j["ExportPageHeaders"].get<bool>());
    if (j.contains("ExportPageFooters") && !j["ExportPageFooters"].is_null()) v.SetExportPageFooters(j["ExportPageFooters"].get<bool>());
    if (j.contains("ExportRowColumnHeadings") && !j["ExportRowColumnHeadings"].is_null()) v.SetExportRowColumnHeadings(j["ExportRowColumnHeadings"].get<bool>());
    if (j.contains("ShowAllSheets") && !j["ShowAllSheets"].is_null()) v.SetShowAllSheets(j["ShowAllSheets"].get<bool>());
    if (j.contains("ImageOptions") && !j["ImageOptions"].is_null()) v.SetImageOptions(std::make_shared<ImageOrPrintOptions>(j["ImageOptions"].get<ImageOrPrintOptions>()));
    if (j.contains("SaveAsSingleFile") && !j["SaveAsSingleFile"].is_null()) v.SetSaveAsSingleFile(j["SaveAsSingleFile"].get<bool>());
    if (j.contains("ExportHiddenWorksheet") && !j["ExportHiddenWorksheet"].is_null()) v.SetExportHiddenWorksheet(j["ExportHiddenWorksheet"].get<bool>());
    if (j.contains("ExportGridLines") && !j["ExportGridLines"].is_null()) v.SetExportGridLines(j["ExportGridLines"].get<bool>());
    if (j.contains("PresentationPreference") && !j["PresentationPreference"].is_null()) v.SetPresentationPreference(j["PresentationPreference"].get<bool>());
    if (j.contains("CellCssPrefix") && !j["CellCssPrefix"].is_null()) v.SetCellCssPrefix(j["CellCssPrefix"].get<std::string>());
    if (j.contains("TableCssId") && !j["TableCssId"].is_null()) v.SetTableCssId(j["TableCssId"].get<std::string>());
    if (j.contains("IsFullPathLink") && !j["IsFullPathLink"].is_null()) v.SetIsFullPathLink(j["IsFullPathLink"].get<bool>());
    if (j.contains("ExportWorksheetCSSSeparately") && !j["ExportWorksheetCSSSeparately"].is_null()) v.SetExportWorksheetCSSSeparately(j["ExportWorksheetCSSSeparately"].get<bool>());
    if (j.contains("ExportSimilarBorderStyle") && !j["ExportSimilarBorderStyle"].is_null()) v.SetExportSimilarBorderStyle(j["ExportSimilarBorderStyle"].get<bool>());
    if (j.contains("MergeEmptyTdForcely") && !j["MergeEmptyTdForcely"].is_null()) v.SetMergeEmptyTdForcely(j["MergeEmptyTdForcely"].get<bool>());
    if (j.contains("ExportCellCoordinate") && !j["ExportCellCoordinate"].is_null()) v.SetExportCellCoordinate(j["ExportCellCoordinate"].get<bool>());
    if (j.contains("ExportExtraHeadings") && !j["ExportExtraHeadings"].is_null()) v.SetExportExtraHeadings(j["ExportExtraHeadings"].get<bool>());
    if (j.contains("ExportHeadings") && !j["ExportHeadings"].is_null()) v.SetExportHeadings(j["ExportHeadings"].get<bool>());
    if (j.contains("ExportFormula") && !j["ExportFormula"].is_null()) v.SetExportFormula(j["ExportFormula"].get<bool>());
    if (j.contains("AddTooltipText") && !j["AddTooltipText"].is_null()) v.SetAddTooltipText(j["AddTooltipText"].get<bool>());
    if (j.contains("ExportBogusRowData") && !j["ExportBogusRowData"].is_null()) v.SetExportBogusRowData(j["ExportBogusRowData"].get<bool>());
    if (j.contains("ExcludeUnusedStyles") && !j["ExcludeUnusedStyles"].is_null()) v.SetExcludeUnusedStyles(j["ExcludeUnusedStyles"].get<bool>());
    if (j.contains("ExportDocumentProperties") && !j["ExportDocumentProperties"].is_null()) v.SetExportDocumentProperties(j["ExportDocumentProperties"].get<bool>());
    if (j.contains("ExportWorksheetProperties") && !j["ExportWorksheetProperties"].is_null()) v.SetExportWorksheetProperties(j["ExportWorksheetProperties"].get<bool>());
    if (j.contains("ExportWorkbookProperties") && !j["ExportWorkbookProperties"].is_null()) v.SetExportWorkbookProperties(j["ExportWorkbookProperties"].get<bool>());
    if (j.contains("ExportFrameScriptsAndProperties") && !j["ExportFrameScriptsAndProperties"].is_null()) v.SetExportFrameScriptsAndProperties(j["ExportFrameScriptsAndProperties"].get<bool>());
    if (j.contains("AttachedFilesDirectory") && !j["AttachedFilesDirectory"].is_null()) v.SetAttachedFilesDirectory(j["AttachedFilesDirectory"].get<std::string>());
    if (j.contains("AttachedFilesUrlPrefix") && !j["AttachedFilesUrlPrefix"].is_null()) v.SetAttachedFilesUrlPrefix(j["AttachedFilesUrlPrefix"].get<std::string>());
    if (j.contains("Encoding") && !j["Encoding"].is_null()) v.SetEncoding(j["Encoding"].get<std::string>());
    if (j.contains("ExportActiveWorksheetOnly") && !j["ExportActiveWorksheetOnly"].is_null()) v.SetExportActiveWorksheetOnly(j["ExportActiveWorksheetOnly"].get<bool>());
    if (j.contains("ExportChartImageFormat") && !j["ExportChartImageFormat"].is_null()) v.SetExportChartImageFormat(j["ExportChartImageFormat"].get<std::string>());
    if (j.contains("ExportImagesAsBase64") && !j["ExportImagesAsBase64"].is_null()) v.SetExportImagesAsBase64(j["ExportImagesAsBase64"].get<bool>());
    if (j.contains("HiddenColDisplayType") && !j["HiddenColDisplayType"].is_null()) v.SetHiddenColDisplayType(j["HiddenColDisplayType"].get<std::string>());
    if (j.contains("HiddenRowDisplayType") && !j["HiddenRowDisplayType"].is_null()) v.SetHiddenRowDisplayType(j["HiddenRowDisplayType"].get<std::string>());
    if (j.contains("HtmlCrossStringType") && !j["HtmlCrossStringType"].is_null()) v.SetHtmlCrossStringType(j["HtmlCrossStringType"].get<std::string>());
    if (j.contains("IsExpImageToTempDir") && !j["IsExpImageToTempDir"].is_null()) v.SetIsExpImageToTempDir(j["IsExpImageToTempDir"].get<bool>());
    if (j.contains("PageTitle") && !j["PageTitle"].is_null()) v.SetPageTitle(j["PageTitle"].get<std::string>());
    if (j.contains("ParseHtmlTagInCell") && !j["ParseHtmlTagInCell"].is_null()) v.SetParseHtmlTagInCell(j["ParseHtmlTagInCell"].get<bool>());
    if (j.contains("CellNameAttribute") && !j["CellNameAttribute"].is_null()) v.SetCellNameAttribute(j["CellNameAttribute"].get<std::string>());
}

} // namespace Aspose::Cells::Cloud
