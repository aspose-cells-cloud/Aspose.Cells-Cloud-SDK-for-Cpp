#pragma once

#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/FileInfo.h"

namespace Aspose::Cells::Cloud {

/// FilesResult Class features: Weekly lectures, group projects, midterm and final exams, and participation in class discussions.
class FilesResult {
public:
    virtual ~FilesResult() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named **Files** of type **IList FileInfo ** containing a collection of file information objects.
    const std::vector<FileInfo>& GetFiles() const { return _files; }
    void SetFiles(std::vector<FileInfo> value) { _files = std::move(value); }

private:
    std::vector<FileInfo> _files;
};

void to_json(nlohmann::json& j, const FilesResult& v);
void from_json(const nlohmann::json& j, FilesResult& v);

} // namespace Aspose::Cells::Cloud
