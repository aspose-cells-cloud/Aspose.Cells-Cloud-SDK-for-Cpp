#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;

/// DataOutputLocation
class DataOutputLocation {
public:
    virtual ~DataOutputLocation() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    const std::string& GetWorksheet() const { return _worksheet; }
    void SetWorksheet(const std::string& value) { _worksheet = value; }

    const std::optional<int32_t>& GetBeginRowIndex() const { return _beginRowIndex; }
    void SetBeginRowIndex(std::optional<int32_t> value) { _beginRowIndex = std::move(value); }
    void SetBeginRowIndex(int32_t value) { _beginRowIndex = value; }

    const std::optional<int32_t>& GetBeginColumnIndex() const { return _beginColumnIndex; }
    void SetBeginColumnIndex(std::optional<int32_t> value) { _beginColumnIndex = std::move(value); }
    void SetBeginColumnIndex(int32_t value) { _beginColumnIndex = value; }

private:
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::string _worksheet;
    std::optional<int32_t> _beginRowIndex;
    std::optional<int32_t> _beginColumnIndex;
};

void to_json(nlohmann::json& j, const DataOutputLocation& v);
void from_json(const nlohmann::json& j, DataOutputLocation& v);

} // namespace Aspose::Cells::Cloud
