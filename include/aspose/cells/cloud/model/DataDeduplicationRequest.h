#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class DeduplicationRegion;
class FileInfo;

/// DataDeduplicationRequest
class DataDeduplicationRequest {
public:
    virtual ~DataDeduplicationRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Spreadsheet files that require data fulling.
    std::shared_ptr<FileInfo> GetFile() const { return _file; }
    void SetFile(std::shared_ptr<FileInfo> value) { _file = std::move(value); }

    /// This class has a property named "DeduplicationRegion" of type "DeduplicationRegion" with a default value of a new instance of the "DeduplicationRegion" class.
    std::shared_ptr<DeduplicationRegion> GetDeduplicationRegion() const { return _deduplicationRegion; }
    void SetDeduplicationRegion(std::shared_ptr<DeduplicationRegion> value) { _deduplicationRegion = std::move(value); }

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

private:
    std::shared_ptr<FileInfo> _file;
    std::shared_ptr<DeduplicationRegion> _deduplicationRegion;
    std::string _outFileFormat;
    std::optional<bool> _checkExcelRestriction;
    std::string _region;
};

void to_json(nlohmann::json& j, const DataDeduplicationRequest& v);
void from_json(const nlohmann::json& j, DataDeduplicationRequest& v);

} // namespace Aspose::Cells::Cloud
