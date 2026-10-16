#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;
class ScopeOptions;

/// TrimContentOptions
class TrimContentOptions {
public:
    virtual ~TrimContentOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents data source.  There are three types of data, they are CloudFileSystem, RequestFiles, HttpUri.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents file information. Include of filename, filesize, and file content(base64String).
    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    /// Trim Content
    const std::string& GetTrimContent() const { return _trimContent; }
    void SetTrimContent(const std::string& value) { _trimContent = value; }

    /// If the trim leading value is true, the trim content before and after cell values will be deleted.
    const std::optional<bool>& GetTrimLeading() const { return _trimLeading; }
    void SetTrimLeading(std::optional<bool> value) { _trimLeading = std::move(value); }
    void SetTrimLeading(bool value) { _trimLeading = value; }

    /// If the trim trailing value is true, the trim content before and after cell values will be deleted.
    const std::optional<bool>& GetTrimTrailing() const { return _trimTrailing; }
    void SetTrimTrailing(std::optional<bool> value) { _trimTrailing = std::move(value); }
    void SetTrimTrailing(bool value) { _trimTrailing = value; }

    /// When the trim space between word to 1 parameter is true, it enables the removal of extra spaces between words within a cell, ensuring that only a single space is maintained between words.
    const std::optional<bool>& GetTrimSpaceBetweenWordTo1() const { return _trimSpaceBetweenWordTo1; }
    void SetTrimSpaceBetweenWordTo1(std::optional<bool> value) { _trimSpaceBetweenWordTo1 = std::move(value); }
    void SetTrimSpaceBetweenWordTo1(bool value) { _trimSpaceBetweenWordTo1 = value; }

    const std::optional<bool>& GetTrimNonBreakingSpaces() const { return _trimNonBreakingSpaces; }
    void SetTrimNonBreakingSpaces(std::optional<bool> value) { _trimNonBreakingSpaces = std::move(value); }
    void SetTrimNonBreakingSpaces(bool value) { _trimNonBreakingSpaces = value; }

    /// When this parameter is enabled (set to True), it deletes extra line breaks within the selected range, ensuring that only necessary line breaks are retained.
    const std::optional<bool>& GetRemoveExtraLineBreaks() const { return _removeExtraLineBreaks; }
    void SetRemoveExtraLineBreaks(std::optional<bool> value) { _removeExtraLineBreaks = std::move(value); }
    void SetRemoveExtraLineBreaks(bool value) { _removeExtraLineBreaks = value; }

    /// When this parameter is enabled (set to True), it removes all line breaks within the selected range, resulting in a continuous block of text without any line breaks.
    const std::optional<bool>& GetRemoveAllLineBreaks() const { return _removeAllLineBreaks; }
    void SetRemoveAllLineBreaks(std::optional<bool> value) { _removeAllLineBreaks = std::move(value); }
    void SetRemoveAllLineBreaks(bool value) { _removeAllLineBreaks = value; }

    /// Specifies the range of cells within the worksheet where the spreadsheet operations will be performed. This parameter allows users to define the exact area to be processed, ensuring that operations are applied only to the designated cells.
    std::shared_ptr<ScopeOptions> GetScopeOptions() const { return _scopeOptions; }
    void SetScopeOptions(std::shared_ptr<ScopeOptions> value) { _scopeOptions = std::move(value); }

private:
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::string _trimContent;
    std::optional<bool> _trimLeading;
    std::optional<bool> _trimTrailing;
    std::optional<bool> _trimSpaceBetweenWordTo1;
    std::optional<bool> _trimNonBreakingSpaces;
    std::optional<bool> _removeExtraLineBreaks;
    std::optional<bool> _removeAllLineBreaks;
    std::shared_ptr<ScopeOptions> _scopeOptions;
};

void to_json(nlohmann::json& j, const TrimContentOptions& v);
void from_json(const nlohmann::json& j, TrimContentOptions& v);

} // namespace Aspose::Cells::Cloud
