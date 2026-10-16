#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// FileSource I'm sorry, I just realized you didn't provide any features for me to summarize. Please provide the features you'd like me to summarize for the class.
class FileSource {
public:
    virtual ~FileSource() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named FileSourceType of type FileSourceType that can be accessed and modified.
    const std::string& GetFileSourceType() const { return _fileSourceType; }
    void SetFileSourceType(const std::string& value) { _fileSourceType = value; }

    const std::string& GetFilePath() const { return _filePath; }
    void SetFilePath(const std::string& value) { _filePath = value; }

private:
    std::string _fileSourceType;
    std::string _filePath;
};

void to_json(nlohmann::json& j, const FileSource& v);
void from_json(const nlohmann::json& j, FileSource& v);

} // namespace Aspose::Cells::Cloud
