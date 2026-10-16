#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

class DataSource;
class FileSource;
class SaveOptions;

/// ConvertTaskParameter Represents convert task parameter.
class ConvertTaskParameter : public TaskParameter {
public:
    virtual ~ConvertTaskParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents data source of task object.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents data source of task object.
    std::shared_ptr<FileSource> GetWorkbook() const { return _workbook; }
    void SetWorkbook(std::shared_ptr<FileSource> value) { _workbook = std::move(value); }

    /// Represents destination file.
    const std::string& GetDestinationFile() const { return _destinationFile; }
    void SetDestinationFile(const std::string& value) { _destinationFile = value; }

    /// Represents Excel data region.
    const std::string& GetRegion() const { return _region; }
    void SetRegion(const std::string& value) { _region = value; }

    /// Represents save options.
    std::shared_ptr<SaveOptions> GetSaveOptions() const { return _saveOptions; }
    void SetSaveOptions(std::shared_ptr<SaveOptions> value) { _saveOptions = std::move(value); }

private:
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileSource> _workbook;
    std::string _destinationFile;
    std::string _region;
    std::shared_ptr<SaveOptions> _saveOptions;
};

void to_json(nlohmann::json& j, const ConvertTaskParameter& v);
void from_json(const nlohmann::json& j, ConvertTaskParameter& v);

} // namespace Aspose::Cells::Cloud
