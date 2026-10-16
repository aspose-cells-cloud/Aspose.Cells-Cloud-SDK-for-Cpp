#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

class DataSource;
class FileSource;

/// SmartMarkerTaskParameter Represents smart marker task parameter.
class SmartMarkerTaskParameter : public TaskParameter {
public:
    virtual ~SmartMarkerTaskParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents data source of task object.
    std::shared_ptr<FileSource> GetSourceWorkbook() const { return _sourceWorkbook; }
    void SetSourceWorkbook(std::shared_ptr<FileSource> value) { _sourceWorkbook = std::move(value); }

    /// Represents data source of task object.
    std::shared_ptr<FileSource> GetDestinationWorkbook() const { return _destinationWorkbook; }
    void SetDestinationWorkbook(std::shared_ptr<FileSource> value) { _destinationWorkbook = std::move(value); }

    /// Represents xml file.
    std::shared_ptr<FileSource> GetXmlFile() const { return _xmlFile; }
    void SetXmlFile(std::shared_ptr<FileSource> value) { _xmlFile = std::move(value); }

    /// Represents destination data source.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents destination data source.
    std::shared_ptr<DataSource> GetTargetDataSource() const { return _targetDataSource; }
    void SetTargetDataSource(std::shared_ptr<DataSource> value) { _targetDataSource = std::move(value); }

    /// Represents xml file.
    std::shared_ptr<DataSource> GetXMLFileDataSource() const { return _xMLFileDataSource; }
    void SetXMLFileDataSource(std::shared_ptr<DataSource> value) { _xMLFileDataSource = std::move(value); }

private:
    std::shared_ptr<FileSource> _sourceWorkbook;
    std::shared_ptr<FileSource> _destinationWorkbook;
    std::shared_ptr<FileSource> _xmlFile;
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<DataSource> _targetDataSource;
    std::shared_ptr<DataSource> _xMLFileDataSource;
};

void to_json(nlohmann::json& j, const SmartMarkerTaskParameter& v);
void from_json(const nlohmann::json& j, SmartMarkerTaskParameter& v);

} // namespace Aspose::Cells::Cloud
