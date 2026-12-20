#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/HtmlSaveOptions.h"

namespace Aspose::Cells::Cloud {

/// EbookSaveOptions Represents options of saving an ebook file (e.g. EPUB, MOBI). Inherits HTML export options to generate the ebook content.
class EbookSaveOptions : public HtmlSaveOptions {
public:
    virtual ~EbookSaveOptions() = default;
    virtual nlohmann::json ToJson() const;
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

    const std::optional<bool>& GetMergeAreas() const { return _mergeAreas; }
    void SetMergeAreas(std::optional<bool> value) { _mergeAreas = std::move(value); }
    void SetMergeAreas(bool value) { _mergeAreas = value; }

    const std::optional<bool>& GetSortExternalNames() const { return _sortExternalNames; }
    void SetSortExternalNames(std::optional<bool> value) { _sortExternalNames = std::move(value); }
    void SetSortExternalNames(bool value) { _sortExternalNames = value; }

    const std::optional<bool>& GetCheckExcelRestriction() const { return _checkExcelRestriction; }
    void SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); }
    void SetCheckExcelRestriction(bool value) { _checkExcelRestriction = value; }

    const std::optional<bool>& GetUpdateSmartArt() const { return _updateSmartArt; }
    void SetUpdateSmartArt(std::optional<bool> value) { _updateSmartArt = std::move(value); }
    void SetUpdateSmartArt(bool value) { _updateSmartArt = value; }

    const std::optional<bool>& GetEncryptDocumentProperties() const { return _encryptDocumentProperties; }
    void SetEncryptDocumentProperties(std::optional<bool> value) { _encryptDocumentProperties = std::move(value); }
    void SetEncryptDocumentProperties(bool value) { _encryptDocumentProperties = value; }

private:
    std::string _saveFormat;
    std::string _cachedFileFolder;
    std::optional<bool> _clearData;
    std::optional<bool> _createDirectory;
    std::optional<bool> _enableHTTPCompression;
    std::optional<bool> _refreshChartCache;
    std::optional<bool> _sortNames;
    std::optional<bool> _validateMergedAreas;
    std::optional<bool> _mergeAreas;
    std::optional<bool> _sortExternalNames;
    std::optional<bool> _checkExcelRestriction;
    std::optional<bool> _updateSmartArt;
    std::optional<bool> _encryptDocumentProperties;
};

void to_json(nlohmann::json& j, const EbookSaveOptions& v);
void from_json(const nlohmann::json& j, EbookSaveOptions& v);

} // namespace Aspose::Cells::Cloud
