#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include "aspose/cells/cloud/model/StorageFile.h"

namespace Aspose::Cells::Cloud {

/// GoogleDriveStorageFile Google Drive file or folder information
class GoogleDriveStorageFile : public StorageFile {
public:
    virtual ~GoogleDriveStorageFile() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetMimeType() const { return _mimeType; }
    void SetMimeType(const std::string& value) { _mimeType = value; }

private:
    std::string _mimeType;
};

void to_json(nlohmann::json& j, const GoogleDriveStorageFile& v);
void from_json(const nlohmann::json& j, GoogleDriveStorageFile& v);

} // namespace Aspose::Cells::Cloud
