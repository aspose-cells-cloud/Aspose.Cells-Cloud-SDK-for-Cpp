#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;

/// CheckExternalReferenceOptions
class CheckExternalReferenceOptions {
public:
    virtual ~CheckExternalReferenceOptions() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    const std::string& GetWorksheet() const { return _worksheet; }
    void SetWorksheet(const std::string& value) { _worksheet = value; }

    const std::string& GetRanged_Table() const { return _ranged_Table; }
    void SetRanged_Table(const std::string& value) { _ranged_Table = value; }

    const std::optional<int32_t>& GetChartIndex() const { return _chartIndex; }
    void SetChartIndex(std::optional<int32_t> value) { _chartIndex = std::move(value); }
    void SetChartIndex(int32_t value) { _chartIndex = value; }

private:
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::string _worksheet;
    std::string _ranged_Table;
    std::optional<int32_t> _chartIndex;
};

void to_json(nlohmann::json& j, const CheckExternalReferenceOptions& v);
void from_json(const nlohmann::json& j, CheckExternalReferenceOptions& v);

} // namespace Aspose::Cells::Cloud
