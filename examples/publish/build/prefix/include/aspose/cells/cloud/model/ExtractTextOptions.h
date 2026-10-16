#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/BaseOperateOptions.h"

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;

/// ExtractTextOptions I'm happy to help! Could you please provide me with the features you would like me to summarize for you?
class ExtractTextOptions : public BaseOperateOptions {
public:
    virtual ~ExtractTextOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a public property for storing and retrieving a name value.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Represents data source.  There are three types of data, they are CloudFileSystem, RequestFiles, HttpUri.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents file information. Include of filename, filesize, and file content(base64String).
    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    const std::string& GetWorksheet() const { return _worksheet; }
    void SetWorksheet(const std::string& value) { _worksheet = value; }

    const std::string& GetRange() const { return _range; }
    void SetRange(const std::string& value) { _range = value; }

    const std::string& GetExtractTextType() const { return _extractTextType; }
    void SetExtractTextType(const std::string& value) { _extractTextType = value; }

    const std::string& GetBeforeText() const { return _beforeText; }
    void SetBeforeText(const std::string& value) { _beforeText = value; }

    const std::string& GetAfterText() const { return _afterText; }
    void SetAfterText(const std::string& value) { _afterText = value; }

    const std::optional<int32_t>& GetBeforePosition() const { return _beforePosition; }
    void SetBeforePosition(std::optional<int32_t> value) { _beforePosition = std::move(value); }
    void SetBeforePosition(int32_t value) { _beforePosition = value; }

    const std::optional<int32_t>& GetAfterPosition() const { return _afterPosition; }
    void SetAfterPosition(std::optional<int32_t> value) { _afterPosition = std::move(value); }
    void SetAfterPosition(int32_t value) { _afterPosition = value; }

    const std::string& GetOutPositionRange() const { return _outPositionRange; }
    void SetOutPositionRange(const std::string& value) { _outPositionRange = value; }

private:
    std::string _name;
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::string _worksheet;
    std::string _range;
    std::string _extractTextType;
    std::string _beforeText;
    std::string _afterText;
    std::optional<int32_t> _beforePosition;
    std::optional<int32_t> _afterPosition;
    std::string _outPositionRange;
};

void to_json(nlohmann::json& j, const ExtractTextOptions& v);
void from_json(const nlohmann::json& j, ExtractTextOptions& v);

} // namespace Aspose::Cells::Cloud
