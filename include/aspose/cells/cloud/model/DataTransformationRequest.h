#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/AppliedStep.h"

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;
class LoadData;

/// DataTransformationRequest Data Transformation Request
class DataTransformationRequest {
public:
    virtual ~DataTransformationRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates the source of the mount data.
    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    /// Indicates the source of the mount data.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Indicates load data.
    std::shared_ptr<LoadData> GetLoadData() const { return _loadData; }
    void SetLoadData(std::shared_ptr<LoadData> value) { _loadData = std::move(value); }

    /// Indicates applied step list.
    const std::vector<AppliedStep>& GetAppliedSteps() const { return _appliedSteps; }
    void SetAppliedSteps(std::vector<AppliedStep> value) { _appliedSteps = std::move(value); }

    /// This class has a property named "Region" of type string with both a getter and a setter.
    const std::string& GetRegion() const { return _region; }
    void SetRegion(const std::string& value) { _region = value; }

    /// Indicates output format
    const std::string& GetOutFormat() const { return _outFormat; }
    void SetOutFormat(const std::string& value) { _outFormat = value; }

private:
    std::shared_ptr<FileInfo> _fileInfo;
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<LoadData> _loadData;
    std::vector<AppliedStep> _appliedSteps;
    std::string _region;
    std::string _outFormat;
};

void to_json(nlohmann::json& j, const DataTransformationRequest& v);
void from_json(const nlohmann::json& j, DataTransformationRequest& v);

} // namespace Aspose::Cells::Cloud
