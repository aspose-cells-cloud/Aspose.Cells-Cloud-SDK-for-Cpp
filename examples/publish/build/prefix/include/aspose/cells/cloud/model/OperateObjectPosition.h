#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class DataSource;
class FileSource;

/// OperateObjectPosition Represents operate object position.
class OperateObjectPosition {
public:
    virtual ~OperateObjectPosition() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents data source of operate object.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents data source of operate object.
    std::shared_ptr<FileSource> GetWorkbook() const { return _workbook; }
    void SetWorkbook(std::shared_ptr<FileSource> value) { _workbook = std::move(value); }

    /// Represents worksheet name of operate object.
    const std::string& GetSheetName() const { return _sheetName; }
    void SetSheetName(const std::string& value) { _sheetName = value; }

    /// Represents chart index of operate object.
    const std::optional<int32_t>& GetChartIndex() const { return _chartIndex; }
    void SetChartIndex(std::optional<int32_t> value) { _chartIndex = std::move(value); }
    void SetChartIndex(int32_t value) { _chartIndex = value; }

    /// Represents shape index of operate object.
    const std::optional<int32_t>& GetShapeIndex() const { return _shapeIndex; }
    void SetShapeIndex(std::optional<int32_t> value) { _shapeIndex = std::move(value); }
    void SetShapeIndex(int32_t value) { _shapeIndex = value; }

    /// Represents cell name of operate object.
    const std::string& GetCellName() const { return _cellName; }
    void SetCellName(const std::string& value) { _cellName = value; }

    /// Represents list object index of operate object.
    const std::optional<int32_t>& GetListObjectIndex() const { return _listObjectIndex; }
    void SetListObjectIndex(std::optional<int32_t> value) { _listObjectIndex = std::move(value); }
    void SetListObjectIndex(int32_t value) { _listObjectIndex = value; }

private:
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileSource> _workbook;
    std::string _sheetName;
    std::optional<int32_t> _chartIndex;
    std::optional<int32_t> _shapeIndex;
    std::string _cellName;
    std::optional<int32_t> _listObjectIndex;
};

void to_json(nlohmann::json& j, const OperateObjectPosition& v);
void from_json(const nlohmann::json& j, OperateObjectPosition& v);

} // namespace Aspose::Cells::Cloud
