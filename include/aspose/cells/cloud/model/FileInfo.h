#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// FileInfo Represents file information.
class FileInfo {
public:
    virtual ~FileInfo() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents filename.
    const std::string& GetFilename() const { return _filename; }
    void SetFilename(const std::string& value) { _filename = value; }

    /// Represents file size.
    const std::optional<int64_t>& GetFileSize() const { return _fileSize; }
    void SetFileSize(std::optional<int64_t> value) { _fileSize = std::move(value); }
    void SetFileSize(int64_t value) { _fileSize = value; }

    /// Represents file content,  byte to base64 string.
    const std::string& GetFileContent() const { return _fileContent; }
    void SetFileContent(const std::string& value) { _fileContent = value; }

private:
    std::string _filename;
    std::optional<int64_t> _fileSize;
    std::string _fileContent;
};

void to_json(nlohmann::json& j, const FileInfo& v);
void from_json(const nlohmann::json& j, FileInfo& v);

} // namespace Aspose::Cells::Cloud
