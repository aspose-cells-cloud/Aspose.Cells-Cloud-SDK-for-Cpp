#pragma once

#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include "aspose/cells/cloud/model/StorageFile.h"

namespace Aspose::Cells::Cloud {

/// FileVersion File Version
class FileVersion : public StorageFile {
public:
    virtual ~FileVersion() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetVersionId() const { return _versionId; }
    void SetVersionId(const std::string& value) { _versionId = value; }

    const std::optional<bool>& GetIsLatest() const { return _isLatest; }
    void SetIsLatest(std::optional<bool> value) { _isLatest = std::move(value); }
    void SetIsLatest(bool value) { _isLatest = value; }

private:
    std::string _versionId;
    std::optional<bool> _isLatest;
};

void to_json(nlohmann::json& j, const FileVersion& v);
void from_json(const nlohmann::json& j, FileVersion& v);

} // namespace Aspose::Cells::Cloud
