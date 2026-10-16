#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class MatchConditionRequest;
class SaveOptions;

/// BatchSplitRequest Class summary: Identifying key features of a statistical dataset and methods for data analysis.
class BatchSplitRequest {
public:
    virtual ~BatchSplitRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// The directory stores files that need to format conversion.
    const std::string& GetSourceFolder() const { return _sourceFolder; }
    void SetSourceFolder(const std::string& value) { _sourceFolder = value; }

    /// Aspose Cloud storage name
    const std::string& GetSourceStorage() const { return _sourceStorage; }
    void SetSourceStorage(const std::string& value) { _sourceStorage = value; }

    /// Indicates the match condition that needs to be processed for the file name.
    std::shared_ptr<MatchConditionRequest> GetMatchCondition() const { return _matchCondition; }
    void SetMatchCondition(std::shared_ptr<MatchConditionRequest> value) { _matchCondition = std::move(value); }

    /// Output file format
    const std::string& GetFormat() const { return _format; }
    void SetFormat(const std::string& value) { _format = value; }

    /// From worksheet index of workbook.
    const std::optional<int32_t>& GetFromIndex() const { return _fromIndex; }
    void SetFromIndex(std::optional<int32_t> value) { _fromIndex = std::move(value); }
    void SetFromIndex(int32_t value) { _fromIndex = value; }

    /// To worksheet index of workbook.
    const std::optional<int32_t>& GetToIndex() const { return _toIndex; }
    void SetToIndex(std::optional<int32_t> value) { _toIndex = std::move(value); }
    void SetToIndex(int32_t value) { _toIndex = value; }

    /// The directory that stores files whose format conversion was successful.
    const std::string& GetOutFolder() const { return _outFolder; }
    void SetOutFolder(const std::string& value) { _outFolder = value; }

    /// Aspose Cloud storage name.
    const std::string& GetOutStorage() const { return _outStorage; }
    void SetOutStorage(const std::string& value) { _outStorage = value; }

    /// The regional settings for workbook.
    const std::string& GetRegion() const { return _region; }
    void SetRegion(const std::string& value) { _region = value; }

    /// Indicates save options.
    std::shared_ptr<SaveOptions> GetSaveOptions() const { return _saveOptions; }
    void SetSaveOptions(std::shared_ptr<SaveOptions> value) { _saveOptions = std::move(value); }

private:
    std::string _sourceFolder;
    std::string _sourceStorage;
    std::shared_ptr<MatchConditionRequest> _matchCondition;
    std::string _format;
    std::optional<int32_t> _fromIndex;
    std::optional<int32_t> _toIndex;
    std::string _outFolder;
    std::string _outStorage;
    std::string _region;
    std::shared_ptr<SaveOptions> _saveOptions;
};

void to_json(nlohmann::json& j, const BatchSplitRequest& v);
void from_json(const nlohmann::json& j, BatchSplitRequest& v);

} // namespace Aspose::Cells::Cloud
