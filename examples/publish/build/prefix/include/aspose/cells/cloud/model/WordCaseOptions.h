#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;
class ScopeOptions;

/// WordCaseOptions I'm here to assist you. Please provide the features you would like me to summarize for the class.
class WordCaseOptions {
public:
    virtual ~WordCaseOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents data source.  There are three types of data, they are CloudFileSystem, RequestFiles, HttpUri.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents file information. Include of filename, filesize, and file content(base64String).
    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    const std::string& GetWordCaseType() const { return _wordCaseType; }
    void SetWordCaseType(const std::string& value) { _wordCaseType = value; }

    std::shared_ptr<ScopeOptions> GetScopeOptions() const { return _scopeOptions; }
    void SetScopeOptions(std::shared_ptr<ScopeOptions> value) { _scopeOptions = std::move(value); }

private:
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::string _wordCaseType;
    std::shared_ptr<ScopeOptions> _scopeOptions;
};

void to_json(nlohmann::json& j, const WordCaseOptions& v);
void from_json(const nlohmann::json& j, WordCaseOptions& v);

} // namespace Aspose::Cells::Cloud
