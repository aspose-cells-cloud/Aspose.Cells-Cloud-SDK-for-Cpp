#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

class DataSource;
class FileSource;

/// ConvertWorksheetTaskParameter Represents convert worksheet task parameter.
class ConvertWorksheetTaskParameter : public TaskParameter {
public:
    virtual ~ConvertWorksheetTaskParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents data source of task object.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents data source of task object.
    std::shared_ptr<FileSource> GetWorkbook() const { return _workbook; }
    void SetWorkbook(std::shared_ptr<FileSource> value) { _workbook = std::move(value); }

    /// Represents worksheet.
    const std::string& GetSheet() const { return _sheet; }
    void SetSheet(const std::string& value) { _sheet = value; }

    /// Represents destination data source.
    std::shared_ptr<DataSource> GetTargetDataSource() const { return _targetDataSource; }
    void SetTargetDataSource(std::shared_ptr<DataSource> value) { _targetDataSource = std::move(value); }

    /// Represents destination data source.
    std::shared_ptr<FileSource> GetTarget() const { return _target; }
    void SetTarget(std::shared_ptr<FileSource> value) { _target = std::move(value); }

    /// Represents destination data format.
    const std::string& GetFormat() const { return _format; }
    void SetFormat(const std::string& value) { _format = value; }

    /// Represents converted data area.
    const std::string& GetArea() const { return _area; }
    void SetArea(const std::string& value) { _area = value; }

    /// Represents converted page index.
    const std::optional<int32_t>& GetPageIndex() const { return _pageIndex; }
    void SetPageIndex(std::optional<int32_t> value) { _pageIndex = std::move(value); }
    void SetPageIndex(int32_t value) { _pageIndex = value; }

    /// Represents vertical resolution.
    const std::optional<int32_t>& GetVerticalResolution() const { return _verticalResolution; }
    void SetVerticalResolution(std::optional<int32_t> value) { _verticalResolution = std::move(value); }
    void SetVerticalResolution(int32_t value) { _verticalResolution = value; }

    /// Represents horizontal resolution.
    const std::optional<int32_t>& GetHorizontalResolution() const { return _horizontalResolution; }
    void SetHorizontalResolution(std::optional<int32_t> value) { _horizontalResolution = std::move(value); }
    void SetHorizontalResolution(int32_t value) { _horizontalResolution = value; }

private:
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileSource> _workbook;
    std::string _sheet;
    std::shared_ptr<DataSource> _targetDataSource;
    std::shared_ptr<FileSource> _target;
    std::string _format;
    std::string _area;
    std::optional<int32_t> _pageIndex;
    std::optional<int32_t> _verticalResolution;
    std::optional<int32_t> _horizontalResolution;
};

void to_json(nlohmann::json& j, const ConvertWorksheetTaskParameter& v);
void from_json(const nlohmann::json& j, ConvertWorksheetTaskParameter& v);

} // namespace Aspose::Cells::Cloud
