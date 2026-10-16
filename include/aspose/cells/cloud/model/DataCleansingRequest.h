#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class DataCleansing;
class FileInfo;

/// DataCleansingRequest A data cleansing request for an Spreadsheet file.
class DataCleansingRequest {
public:
    virtual ~DataCleansingRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Spreadsheet files that require data cleaning.
    std::shared_ptr<FileInfo> GetFile() const { return _file; }
    void SetFile(std::shared_ptr<FileInfo> value) { _file = std::move(value); }

    /// Whether check restriction of Spreadsheet file when user modify cells related objects.
    const std::optional<bool>& GetCheckExcelRestriction() const { return _checkExcelRestriction; }
    void SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); }
    void SetCheckExcelRestriction(bool value) { _checkExcelRestriction = value; }

    /// The regional settings for workbook.
    const std::string& GetRegion() const { return _region; }
    void SetRegion(const std::string& value) { _region = value; }

    /// finish to data cleansing, outfile`s file format.
    const std::string& GetOutFileFormat() const { return _outFileFormat; }
    void SetOutFileFormat(const std::string& value) { _outFileFormat = value; }

    /// Data cleansing content
    std::shared_ptr<DataCleansing> GetDataCleansing() const { return _dataCleansing; }
    void SetDataCleansing(std::shared_ptr<DataCleansing> value) { _dataCleansing = std::move(value); }

private:
    std::shared_ptr<FileInfo> _file;
    std::optional<bool> _checkExcelRestriction;
    std::string _region;
    std::string _outFileFormat;
    std::shared_ptr<DataCleansing> _dataCleansing;
};

void to_json(nlohmann::json& j, const DataCleansingRequest& v);
void from_json(const nlohmann::json& j, DataCleansingRequest& v);

} // namespace Aspose::Cells::Cloud
