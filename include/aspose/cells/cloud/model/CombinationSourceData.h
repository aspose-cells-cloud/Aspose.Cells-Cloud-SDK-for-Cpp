#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;

/// CombinationSourceData
class CombinationSourceData {
public:
    virtual ~CombinationSourceData() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetTag() const { return _tag; }
    void SetTag(const std::string& value) { _tag = value; }

    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    const std::string& GetWorksheet() const { return _worksheet; }
    void SetWorksheet(const std::string& value) { _worksheet = value; }

    const std::string& GetTableName() const { return _tableName; }
    void SetTableName(const std::string& value) { _tableName = value; }

    const std::string& GetCellArea() const { return _cellArea; }
    void SetCellArea(const std::string& value) { _cellArea = value; }

    const std::optional<bool>& GetHasHeader() const { return _hasHeader; }
    void SetHasHeader(std::optional<bool> value) { _hasHeader = std::move(value); }
    void SetHasHeader(bool value) { _hasHeader = value; }

private:
    std::string _tag;
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::string _worksheet;
    std::string _tableName;
    std::string _cellArea;
    std::optional<bool> _hasHeader;
};

void to_json(nlohmann::json& j, const CombinationSourceData& v);
void from_json(const nlohmann::json& j, CombinationSourceData& v);

} // namespace Aspose::Cells::Cloud
