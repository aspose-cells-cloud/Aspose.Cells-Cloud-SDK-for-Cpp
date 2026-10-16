#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/TaskParameter.h"

namespace Aspose::Cells::Cloud {

class DataSource;
class FileSource;
class OperateObject;
class OperateParameter;

/// CellsObjectOperateTaskParameter Represents cells object operate task parameter.
class CellsObjectOperateTaskParameter : public TaskParameter {
public:
    virtual ~CellsObjectOperateTaskParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents object operate.
    std::shared_ptr<OperateObject> GetOperateObject() const { return _operateObject; }
    void SetOperateObject(std::shared_ptr<OperateObject> value) { _operateObject = std::move(value); }

    /// Represents operate parameter.
    std::shared_ptr<OperateParameter> GetOperateParameter() const { return _operateParameter; }
    void SetOperateParameter(std::shared_ptr<OperateParameter> value) { _operateParameter = std::move(value); }

    /// Represents destination data source.
    std::shared_ptr<DataSource> GetDestinationDataSource() const { return _destinationDataSource; }
    void SetDestinationDataSource(std::shared_ptr<DataSource> value) { _destinationDataSource = std::move(value); }

    /// Represents destination data source.
    std::shared_ptr<FileSource> GetDestinationWorkbook() const { return _destinationWorkbook; }
    void SetDestinationWorkbook(std::shared_ptr<FileSource> value) { _destinationWorkbook = std::move(value); }

private:
    std::shared_ptr<OperateObject> _operateObject;
    std::shared_ptr<OperateParameter> _operateParameter;
    std::shared_ptr<DataSource> _destinationDataSource;
    std::shared_ptr<FileSource> _destinationWorkbook;
};

void to_json(nlohmann::json& j, const CellsObjectOperateTaskParameter& v);
void from_json(const nlohmann::json& j, CellsObjectOperateTaskParameter& v);

} // namespace Aspose::Cells::Cloud
