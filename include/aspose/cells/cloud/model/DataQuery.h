#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class DataItem;
class DataSource;
class FileInfo;

/// DataQuery Data query.
class DataQuery {
public:
    virtual ~DataQuery() = default;
    virtual nlohmann::json ToJson() const;
    /// Define a name for data query. Unique identification.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// The specific data object type. When the value is File, DataItem is invalid.
    const std::string& GetDataSourceDataType() const { return _dataSourceDataType; }
    void SetDataSourceDataType(const std::string& value) { _dataSourceDataType = value; }

    /// Indicates the source of the mount data.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// When data souce is request files, FileInfo store the contents of the file.
    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    /// The specific data object type and name.
    std::shared_ptr<DataItem> GetDataItem() const { return _dataItem; }
    void SetDataItem(std::shared_ptr<DataItem> value) { _dataItem = std::move(value); }

private:
    std::string _name;
    std::string _dataSourceDataType;
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::shared_ptr<DataItem> _dataItem;
};

void to_json(nlohmann::json& j, const DataQuery& v);
void from_json(const nlohmann::json& j, DataQuery& v);

} // namespace Aspose::Cells::Cloud
