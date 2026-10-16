#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

class FileInfo;

/// DeleteIncompleteRowsRequest I'm here to help! Could you please provide the features you would like me to summarize?
class DeleteIncompleteRowsRequest {
public:
    virtual ~DeleteIncompleteRowsRequest() = default;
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

    /// A property named "Ranges" of type IList of Range, with a default value of an empty List of Range.
    const std::vector<Range>& GetRanges() const { return _ranges; }
    void SetRanges(std::vector<Range> value) { _ranges = std::move(value); }

private:
    std::shared_ptr<FileInfo> _file;
    std::string _outFileFormat;
    std::optional<bool> _checkExcelRestriction;
    std::string _region;
    std::vector<Range> _ranges;
};

void to_json(nlohmann::json& j, const DeleteIncompleteRowsRequest& v);
void from_json(const nlohmann::json& j, DeleteIncompleteRowsRequest& v);

} // namespace Aspose::Cells::Cloud
