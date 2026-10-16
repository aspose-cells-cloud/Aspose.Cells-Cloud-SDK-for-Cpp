#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/BaseOperateOptions.h"

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;

/// SplitTextOptions Appliance features: 1. Automatic defrost system 2. Energy-efficient LED lighting 3. Adjustable glass shelves 4. Ice and water dispenser with filtration system
class SplitTextOptions : public BaseOperateOptions {
public:
    virtual ~SplitTextOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// The property "Name" is a publicly accessible and overridable property of type string in the class.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Represents data source.  There are three types of data, they are CloudFileSystem, RequestFiles, HttpUri.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents file information. Include of filename, filesize, and file content(base64String).
    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    const std::string& GetWorksheet() const { return _worksheet; }
    void SetWorksheet(const std::string& value) { _worksheet = value; }

    const std::string& GetRange() const { return _range; }
    void SetRange(const std::string& value) { _range = value; }

    const std::string& GetSplitDelimitersType() const { return _splitDelimitersType; }
    void SetSplitDelimitersType(const std::string& value) { _splitDelimitersType = value; }

    const std::string& GetCustomDelimiter() const { return _customDelimiter; }
    void SetCustomDelimiter(const std::string& value) { _customDelimiter = value; }

    const std::optional<bool>& GetKeepDelimitersInResultingCells() const { return _keepDelimitersInResultingCells; }
    void SetKeepDelimitersInResultingCells(std::optional<bool> value) { _keepDelimitersInResultingCells = std::move(value); }
    void SetKeepDelimitersInResultingCells(bool value) { _keepDelimitersInResultingCells = value; }

    const std::string& GetKeepDelimitersPosition() const { return _keepDelimitersPosition; }
    void SetKeepDelimitersPosition(const std::string& value) { _keepDelimitersPosition = value; }

    const std::string& GetHowToSplit() const { return _howToSplit; }
    void SetHowToSplit(const std::string& value) { _howToSplit = value; }

private:
    std::string _name;
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::string _worksheet;
    std::string _range;
    std::string _splitDelimitersType;
    std::string _customDelimiter;
    std::optional<bool> _keepDelimitersInResultingCells;
    std::string _keepDelimitersPosition;
    std::string _howToSplit;
};

void to_json(nlohmann::json& j, const SplitTextOptions& v);
void from_json(const nlohmann::json& j, SplitTextOptions& v);

} // namespace Aspose::Cells::Cloud
