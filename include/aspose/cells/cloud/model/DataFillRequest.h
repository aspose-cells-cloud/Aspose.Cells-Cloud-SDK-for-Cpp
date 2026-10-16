#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class DataFill;
class FileInfo;

/// DataFillRequest I'm happy to help! Please provide the features you would like me to summarize.
class DataFillRequest {
public:
    virtual ~DataFillRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Spreadsheet files that require data fulling.
    std::shared_ptr<FileInfo> GetFile() const { return _file; }
    void SetFile(std::shared_ptr<FileInfo> value) { _file = std::move(value); }

    /// finish to data cleansing, outfile`s file format.
    const std::string& GetOutFileFormat() const { return _outFileFormat; }
    void SetOutFileFormat(const std::string& value) { _outFileFormat = value; }

    /// Whether check restriction of Spreadsheet file when user modify cells related objects.
    const std::optional<bool>& GetCheckExcelRestriction() const { return _checkExcelRestriction; }
    void SetCheckExcelRestriction(std::optional<bool> value) { _checkExcelRestriction = std::move(value); }
    void SetCheckExcelRestriction(bool value) { _checkExcelRestriction = value; }

    /// The regional settings for workbook.
    const std::string& GetRegion() const { return _region; }
    void SetRegion(const std::string& value) { _region = value; }

    /// Fill data default value.
    std::shared_ptr<DataFill> GetDataFill() const { return _dataFill; }
    void SetDataFill(std::shared_ptr<DataFill> value) { _dataFill = std::move(value); }

private:
    std::shared_ptr<FileInfo> _file;
    std::string _outFileFormat;
    std::optional<bool> _checkExcelRestriction;
    std::string _region;
    std::shared_ptr<DataFill> _dataFill;
};

void to_json(nlohmann::json& j, const DataFillRequest& v);
void from_json(const nlohmann::json& j, DataFillRequest& v);

} // namespace Aspose::Cells::Cloud
