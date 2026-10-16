#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class MatchConditionRequest;
class SaveOptions;

/// BatchConvertRequest Indicates batch convert file request
class BatchConvertRequest {
public:
    virtual ~BatchConvertRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// The directory stores files that need to format conversion.
    const std::string& GetSourceFolder() const { return _sourceFolder; }
    void SetSourceFolder(const std::string& value) { _sourceFolder = value; }

    /// Aspose Cloud storage name.
    const std::string& GetSourceStorage() const { return _sourceStorage; }
    void SetSourceStorage(const std::string& value) { _sourceStorage = value; }

    /// Indicates the match condition that needs to be processed for the file name.
    std::shared_ptr<MatchConditionRequest> GetMatchCondition() const { return _matchCondition; }
    void SetMatchCondition(std::shared_ptr<MatchConditionRequest> value) { _matchCondition = std::move(value); }

    /// Conversion format.
    const std::string& GetFormat() const { return _format; }
    void SetFormat(const std::string& value) { _format = value; }

    /// The directory that stores files whose format conversion was successful.
    const std::string& GetOutFolder() const { return _outFolder; }
    void SetOutFolder(const std::string& value) { _outFolder = value; }

    /// Aspose Cloud storage name.
    const std::string& GetOutStorage() const { return _outStorage; }
    void SetOutStorage(const std::string& value) { _outStorage = value; }

    /// The regional settings for workbook.
    const std::string& GetRegion() const { return _region; }
    void SetRegion(const std::string& value) { _region = value; }

    /// A nullable Boolean property that determines whether the content should be fit to the entire page width on each sheet.
    const std::optional<bool>& GetPageWideFitOnPerSheet() const { return _pageWideFitOnPerSheet; }
    void SetPageWideFitOnPerSheet(std::optional<bool> value) { _pageWideFitOnPerSheet = std::move(value); }
    void SetPageWideFitOnPerSheet(bool value) { _pageWideFitOnPerSheet = value; }

    const std::optional<bool>& GetPageTallFitOnPerSheet() const { return _pageTallFitOnPerSheet; }
    void SetPageTallFitOnPerSheet(std::optional<bool> value) { _pageTallFitOnPerSheet = std::move(value); }
    void SetPageTallFitOnPerSheet(bool value) { _pageTallFitOnPerSheet = value; }

    /// Indicates save options.
    std::shared_ptr<SaveOptions> GetSaveOptions() const { return _saveOptions; }
    void SetSaveOptions(std::shared_ptr<SaveOptions> value) { _saveOptions = std::move(value); }

private:
    std::string _sourceFolder;
    std::string _sourceStorage;
    std::shared_ptr<MatchConditionRequest> _matchCondition;
    std::string _format;
    std::string _outFolder;
    std::string _outStorage;
    std::string _region;
    std::optional<bool> _pageWideFitOnPerSheet;
    std::optional<bool> _pageTallFitOnPerSheet;
    std::shared_ptr<SaveOptions> _saveOptions;
};

void to_json(nlohmann::json& j, const BatchConvertRequest& v);
void from_json(const nlohmann::json& j, BatchConvertRequest& v);

} // namespace Aspose::Cells::Cloud
