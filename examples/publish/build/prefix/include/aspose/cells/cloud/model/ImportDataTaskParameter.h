#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

class DataSource;
class FileSource;
class ImportOption;

/// ImportDataTaskParameter Represents import data task parameter.
class ImportDataTaskParameter : public TaskParameter {
public:
    virtual ~ImportDataTaskParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents data source of task object.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents data source of task object.
    std::shared_ptr<FileSource> GetWorkbook() const { return _workbook; }
    void SetWorkbook(std::shared_ptr<FileSource> value) { _workbook = std::move(value); }

    /// Represents import option.
    std::shared_ptr<ImportOption> GetImportOption() const { return _importOption; }
    void SetImportOption(std::shared_ptr<ImportOption> value) { _importOption = std::move(value); }

    /// Represents destination data source.
    std::shared_ptr<DataSource> GetTargetDataSource() const { return _targetDataSource; }
    void SetTargetDataSource(std::shared_ptr<DataSource> value) { _targetDataSource = std::move(value); }

    /// Represents destination data source.
    std::shared_ptr<FileSource> GetDestinationWorkbook() const { return _destinationWorkbook; }
    void SetDestinationWorkbook(std::shared_ptr<FileSource> value) { _destinationWorkbook = std::move(value); }

private:
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileSource> _workbook;
    std::shared_ptr<ImportOption> _importOption;
    std::shared_ptr<DataSource> _targetDataSource;
    std::shared_ptr<FileSource> _destinationWorkbook;
};

void to_json(nlohmann::json& j, const ImportDataTaskParameter& v);
void from_json(const nlohmann::json& j, ImportDataTaskParameter& v);

} // namespace Aspose::Cells::Cloud
