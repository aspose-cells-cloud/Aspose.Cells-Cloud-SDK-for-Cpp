#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class MatchConditionRequest;

/// BatchProtectRequest Indicates batch protect file request
class BatchProtectRequest {
public:
    virtual ~BatchProtectRequest() = default;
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

    /// This property defines the protection type of an object.
    const std::string& GetProtectionType() const { return _protectionType; }
    void SetProtectionType(const std::string& value) { _protectionType = value; }

    const std::string& GetPassword() const { return _password; }
    void SetPassword(const std::string& value) { _password = value; }

    /// The directory that stores files whose format conversion was successful.
    const std::string& GetOutFolder() const { return _outFolder; }
    void SetOutFolder(const std::string& value) { _outFolder = value; }

    /// Aspose Cloud storage name.
    const std::string& GetOutStorage() const { return _outStorage; }
    void SetOutStorage(const std::string& value) { _outStorage = value; }

private:
    std::string _sourceFolder;
    std::string _sourceStorage;
    std::shared_ptr<MatchConditionRequest> _matchCondition;
    std::string _protectionType;
    std::string _password;
    std::string _outFolder;
    std::string _outStorage;
};

void to_json(nlohmann::json& j, const BatchProtectRequest& v);
void from_json(const nlohmann::json& j, BatchProtectRequest& v);

} // namespace Aspose::Cells::Cloud
