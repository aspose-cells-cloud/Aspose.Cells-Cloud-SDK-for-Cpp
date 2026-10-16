#pragma once

#include <memory>
#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;

/// WordsCountOptions Words Count Options
class WordsCountOptions {
public:
    virtual ~WordsCountOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents data source.  There are three types of data, they are CloudFileSystem, RequestFiles, HttpUri.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents file information. Include of filename, filesize, and file content(base64String).
    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

private:
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
};

void to_json(nlohmann::json& j, const WordsCountOptions& v);
void from_json(const nlohmann::json& j, WordsCountOptions& v);

} // namespace Aspose::Cells::Cloud
