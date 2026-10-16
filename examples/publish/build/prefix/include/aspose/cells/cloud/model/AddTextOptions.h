#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/BaseOperateOptions.h"

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;
class ScopeOptions;

/// AddTextOptions Class summary: The features of this class include hands-on learning activities, group projects, interactive discussions, guest speakers, and field trips to real-world applications.
class AddTextOptions : public BaseOperateOptions {
public:
    virtual ~AddTextOptions() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a public property named "Name" with a getter and setter method.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Represents data source.  There are three types of data, they are CloudFileSystem, RequestFiles, HttpUri.
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    /// Represents file information. Include of filename, filesize, and file content(base64String).
    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    /// Specifies the range of cells within the worksheet where the spreadsheet operations will be performed. This parameter allows users to define the exact area to be processed, ensuring that operations are applied only to the designated cells.
    std::shared_ptr<ScopeOptions> GetScopeOptions() const { return _scopeOptions; }
    void SetScopeOptions(std::shared_ptr<ScopeOptions> value) { _scopeOptions = std::move(value); }

    /// Add text content.
    const std::string& GetText() const { return _text; }
    void SetText(const std::string& value) { _text = value; }

    /// Represents where text should be inserted or selected in the spreadsheet.
    const std::string& GetSelectPoistion() const { return _selectPoistion; }
    void SetSelectPoistion(const std::string& value) { _selectPoistion = value; }

    /// Selected text of cell where text should be inserted or selected in the spreadsheet.
    const std::string& GetSelectText() const { return _selectText; }
    void SetSelectText(const std::string& value) { _selectText = value; }

    /// Indicates whether empty cells should be skipped during processing.
    const std::optional<bool>& GetSkipEmptyCells() const { return _skipEmptyCells; }
    void SetSkipEmptyCells(std::optional<bool> value) { _skipEmptyCells = std::move(value); }
    void SetSkipEmptyCells(bool value) { _skipEmptyCells = value; }

private:
    std::string _name;
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::shared_ptr<ScopeOptions> _scopeOptions;
    std::string _text;
    std::string _selectPoistion;
    std::string _selectText;
    std::optional<bool> _skipEmptyCells;
};

void to_json(nlohmann::json& j, const AddTextOptions& v);
void from_json(const nlohmann::json& j, AddTextOptions& v);

} // namespace Aspose::Cells::Cloud
