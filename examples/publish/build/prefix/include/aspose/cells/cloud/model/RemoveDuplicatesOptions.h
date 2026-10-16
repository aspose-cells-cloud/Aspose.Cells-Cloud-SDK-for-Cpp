#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/BaseOperateOptions.h"

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;
class ScopeOptions;

/// RemoveDuplicatesOptions I'm here to help! Just let me know the features you would like me to summarize for you.
class RemoveDuplicatesOptions : public BaseOperateOptions {
public:
    virtual ~RemoveDuplicatesOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property "Name" of type string that can be both read and written.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Represents data source.  There are three types of data, they are CloudFileSystem, RequestFiles, HttpUri.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents file information. Include of filename, filesize, and file content(base64String).
    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    /// Specifies the range of cells within the worksheet where the spreadsheet operations will be performed. This parameter allows users to define the exact area to be processed, ensuring that operations are applied only to the designated cells.
    std::shared_ptr<ScopeOptions> GetScopeOptions() const { return _scopeOptions; }
    void SetScopeOptions(std::shared_ptr<ScopeOptions> value) { _scopeOptions = std::move(value); }

private:
    std::string _name;
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::shared_ptr<ScopeOptions> _scopeOptions;
};

void to_json(nlohmann::json& j, const RemoveDuplicatesOptions& v);
void from_json(const nlohmann::json& j, RemoveDuplicatesOptions& v);

} // namespace Aspose::Cells::Cloud
