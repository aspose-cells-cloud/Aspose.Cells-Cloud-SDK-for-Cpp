#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;

/// CheckFormulaErrorOptions
class CheckFormulaErrorOptions {
public:
    virtual ~CheckFormulaErrorOptions() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    const std::string& GetSheetName() const { return _sheetName; }
    void SetSheetName(const std::string& value) { _sheetName = value; }

    const std::optional<int32_t>& GetChartIndex() const { return _chartIndex; }
    void SetChartIndex(std::optional<int32_t> value) { _chartIndex = std::move(value); }
    void SetChartIndex(int32_t value) { _chartIndex = value; }

    const std::vector<std::string>& GetNames() const { return _names; }
    void SetNames(std::vector<std::string> value) { _names = std::move(value); }

private:
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::string _sheetName;
    std::optional<int32_t> _chartIndex;
    std::vector<std::string> _names;
};

void to_json(nlohmann::json& j, const CheckFormulaErrorOptions& v);
void from_json(const nlohmann::json& j, CheckFormulaErrorOptions& v);

} // namespace Aspose::Cells::Cloud
