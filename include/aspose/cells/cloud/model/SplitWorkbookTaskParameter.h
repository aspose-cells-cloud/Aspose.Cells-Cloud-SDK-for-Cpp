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

/// SplitWorkbookTaskParameter Represents split workbook task parameter.
class SplitWorkbookTaskParameter : public TaskParameter {
public:
    virtual ~SplitWorkbookTaskParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents data source of task object.
    std::shared_ptr<FileSource> GetWorkbook() const { return _workbook; }
    void SetWorkbook(std::shared_ptr<FileSource> value) { _workbook = std::move(value); }

    /// Represents data source of task object.
    std::shared_ptr<FileSource> GetDestinationFilePosition() const { return _destinationFilePosition; }
    void SetDestinationFilePosition(std::shared_ptr<FileSource> value) { _destinationFilePosition = std::move(value); }

    /// Represents destination data source.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents destination data source.
    std::shared_ptr<DataSource> GetTargetDataSource() const { return _targetDataSource; }
    void SetTargetDataSource(std::shared_ptr<DataSource> value) { _targetDataSource = std::move(value); }

    /// Represents destination data file format.
    const std::string& GetDestinationFileFormat() const { return _destinationFileFormat; }
    void SetDestinationFileFormat(const std::string& value) { _destinationFileFormat = value; }

    /// SheetName /NewGuid
    const std::string& GetSplitNameRule() const { return _splitNameRule; }
    void SetSplitNameRule(const std::string& value) { _splitNameRule = value; }

    /// When destination file format is image , vertical resolution can not be null.
    const std::optional<int32_t>& GetVerticalResolution() const { return _verticalResolution; }
    void SetVerticalResolution(std::optional<int32_t> value) { _verticalResolution = std::move(value); }
    void SetVerticalResolution(int32_t value) { _verticalResolution = value; }

    /// When destination file format is image , horizontal resolution can not be null.
    const std::optional<int32_t>& GetHorizontalResolution() const { return _horizontalResolution; }
    void SetHorizontalResolution(std::optional<int32_t> value) { _horizontalResolution = std::move(value); }
    void SetHorizontalResolution(int32_t value) { _horizontalResolution = value; }

private:
    std::shared_ptr<FileSource> _workbook;
    std::shared_ptr<FileSource> _destinationFilePosition;
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<DataSource> _targetDataSource;
    std::string _destinationFileFormat;
    std::string _splitNameRule;
    std::optional<int32_t> _verticalResolution;
    std::optional<int32_t> _horizontalResolution;
};

void to_json(nlohmann::json& j, const SplitWorkbookTaskParameter& v);
void from_json(const nlohmann::json& j, SplitWorkbookTaskParameter& v);

} // namespace Aspose::Cells::Cloud
