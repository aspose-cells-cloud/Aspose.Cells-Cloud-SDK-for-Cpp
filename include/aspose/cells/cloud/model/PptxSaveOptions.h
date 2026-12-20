#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/PaginatedSaveOptions.h"

namespace Aspose::Cells::Cloud {

/// PptxSaveOptions Represents the options of saving pptx file.
class PptxSaveOptions : public PaginatedSaveOptions {
public:
    virtual ~PptxSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
    const std::optional<bool>& GetIgnoreHiddenRows() const { return _ignoreHiddenRows; }
    void SetIgnoreHiddenRows(std::optional<bool> value) { _ignoreHiddenRows = std::move(value); }
    void SetIgnoreHiddenRows(bool value) { _ignoreHiddenRows = value; }

    const std::string& GetAdjustFontSizeForRowType() const { return _adjustFontSizeForRowType; }
    void SetAdjustFontSizeForRowType(const std::string& value) { _adjustFontSizeForRowType = value; }

    const std::string& GetExportViewType() const { return _exportViewType; }
    void SetExportViewType(const std::string& value) { _exportViewType = value; }

    const std::string& GetSaveFormat() const { return _saveFormat; }
    void SetSaveFormat(const std::string& value) { _saveFormat = value; }

    const std::string& GetCachedFileFolder() const { return _cachedFileFolder; }
    void SetCachedFileFolder(const std::string& value) { _cachedFileFolder = value; }

    const std::optional<bool>& GetClearData() const { return _clearData; }
    void SetClearData(std::optional<bool> value) { _clearData = std::move(value); }
    void SetClearData(bool value) { _clearData = value; }

    const std::optional<bool>& GetCreateDirectory() const { return _createDirectory; }
    void SetCreateDirectory(std::optional<bool> value) { _createDirectory = std::move(value); }
    void SetCreateDirectory(bool value) { _createDirectory = value; }

    const std::optional<bool>& GetEnableHTTPCompression() const { return _enableHTTPCompression; }
    void SetEnableHTTPCompression(std::optional<bool> value) { _enableHTTPCompression = std::move(value); }
    void SetEnableHTTPCompression(bool value) { _enableHTTPCompression = value; }

    const std::optional<bool>& GetRefreshChartCache() const { return _refreshChartCache; }
    void SetRefreshChartCache(std::optional<bool> value) { _refreshChartCache = std::move(value); }
    void SetRefreshChartCache(bool value) { _refreshChartCache = value; }

    const std::optional<bool>& GetSortNames() const { return _sortNames; }
    void SetSortNames(std::optional<bool> value) { _sortNames = std::move(value); }
    void SetSortNames(bool value) { _sortNames = value; }

    const std::optional<bool>& GetValidateMergedAreas() const { return _validateMergedAreas; }
    void SetValidateMergedAreas(std::optional<bool> value) { _validateMergedAreas = std::move(value); }
    void SetValidateMergedAreas(bool value) { _validateMergedAreas = value; }

    const std::optional<bool>& GetCheckExcelRestriction() const { return _checkExcelRestriction; }
    void SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); }
    void SetCheckExcelRestriction(bool value) { _checkExcelRestriction = value; }

    const std::optional<bool>& GetEncryptDocumentProperties() const { return _encryptDocumentProperties; }
    void SetEncryptDocumentProperties(std::optional<bool> value) { _encryptDocumentProperties = std::move(value); }
    void SetEncryptDocumentProperties(bool value) { _encryptDocumentProperties = value; }

private:
    std::optional<bool> _ignoreHiddenRows;
    std::string _adjustFontSizeForRowType;
    std::string _exportViewType;
    std::string _saveFormat;
    std::string _cachedFileFolder;
    std::optional<bool> _clearData;
    std::optional<bool> _createDirectory;
    std::optional<bool> _enableHTTPCompression;
    std::optional<bool> _refreshChartCache;
    std::optional<bool> _sortNames;
    std::optional<bool> _validateMergedAreas;
    std::optional<bool> _checkExcelRestriction;
    std::optional<bool> _encryptDocumentProperties;
};

void to_json(nlohmann::json& j, const PptxSaveOptions& v);
void from_json(const nlohmann::json& j, PptxSaveOptions& v);

} // namespace Aspose::Cells::Cloud
