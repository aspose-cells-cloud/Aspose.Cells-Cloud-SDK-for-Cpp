#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/StorageFile.h"

namespace Aspose::Cells::Cloud {

/// FilesList Files list
class FilesList {
public:
    virtual ~FilesList() = default;
    virtual nlohmann::json ToJson() const;
    /// Files and folders contained by folder StorageFile.
    const std::vector<StorageFile>& GetValue() const { return _value; }
    void SetValue(std::vector<StorageFile> value) { _value = std::move(value); }

private:
    std::vector<StorageFile> _value;
};

void to_json(nlohmann::json& j, const FilesList& v);
void from_json(const nlohmann::json& j, FilesList& v);

} // namespace Aspose::Cells::Cloud
