#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/FileVersion.h"

namespace Aspose::Cells::Cloud {

/// FileVersions File versions FileVersion.
class FileVersions {
public:
    virtual ~FileVersions() = default;
    virtual nlohmann::json ToJson() const;
    /// File versions FileVersion.
    const std::vector<FileVersion>& GetValue() const { return _value; }
    void SetValue(std::vector<FileVersion> value) { _value = std::move(value); }

private:
    std::vector<FileVersion> _value;
};

void to_json(nlohmann::json& j, const FileVersions& v);
void from_json(const nlohmann::json& j, FileVersions& v);

} // namespace Aspose::Cells::Cloud
