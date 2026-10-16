#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

/// AnalyzeExcelRequest Can you please provide the features that you would like me to summarize for the class?
class AnalyzeExcelRequest {
public:
    virtual ~AnalyzeExcelRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property called "Files" that is a list of FileInfo objects with a default value of an empty list.
    const std::vector<FileInfo>& GetFiles() const { return _files; }
    void SetFiles(std::vector<FileInfo> value) { _files = std::move(value); }

    const std::optional<bool>& GetNeedThumbnail() const { return _needThumbnail; }
    void SetNeedThumbnail(std::optional<bool> value) { _needThumbnail = std::move(value); }
    void SetNeedThumbnail(bool value) { _needThumbnail = value; }

    const std::optional<bool>& GetBuildSuggestoinSheet() const { return _buildSuggestoinSheet; }
    void SetBuildSuggestoinSheet(std::optional<bool> value) { _buildSuggestoinSheet = std::move(value); }
    void SetBuildSuggestoinSheet(bool value) { _buildSuggestoinSheet = value; }

private:
    std::vector<FileInfo> _files;
    std::optional<bool> _needThumbnail;
    std::optional<bool> _buildSuggestoinSheet;
};

void to_json(nlohmann::json& j, const AnalyzeExcelRequest& v);
void from_json(const nlohmann::json& j, AnalyzeExcelRequest& v);

} // namespace Aspose::Cells::Cloud
