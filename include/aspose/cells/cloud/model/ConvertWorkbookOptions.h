#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/BaseOperateOptions.h"

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;
class PageSetup;
class SaveOptions;

/// ConvertWorkbookOptions
class ConvertWorkbookOptions : public BaseOperateOptions {
public:
    virtual ~ConvertWorkbookOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property named "Name" with a getter and setter method.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    std::shared_ptr<PageSetup> GetPageSetup() const { return _pageSetup; }
    void SetPageSetup(std::shared_ptr<PageSetup> value) { _pageSetup = std::move(value); }

    std::shared_ptr<SaveOptions> GetSaveOptions() const { return _saveOptions; }
    void SetSaveOptions(std::shared_ptr<SaveOptions> value) { _saveOptions = std::move(value); }

    const std::string& GetConvertFormat() const { return _convertFormat; }
    void SetConvertFormat(const std::string& value) { _convertFormat = value; }

    const std::optional<bool>& GetCheckExcelRestriction() const { return _checkExcelRestriction; }
    void SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); }
    void SetCheckExcelRestriction(bool value) { _checkExcelRestriction = value; }

private:
    std::string _name;
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::shared_ptr<PageSetup> _pageSetup;
    std::shared_ptr<SaveOptions> _saveOptions;
    std::string _convertFormat;
    std::optional<bool> _checkExcelRestriction;
};

void to_json(nlohmann::json& j, const ConvertWorkbookOptions& v);
void from_json(const nlohmann::json& j, ConvertWorkbookOptions& v);

} // namespace Aspose::Cells::Cloud
