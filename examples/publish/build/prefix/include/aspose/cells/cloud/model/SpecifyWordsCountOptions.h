#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

class DataSource;
class FileInfo;

/// SpecifyWordsCountOptions
class SpecifyWordsCountOptions {
public:
    virtual ~SpecifyWordsCountOptions() = default;
    virtual nlohmann::json ToJson() const;
    std::shared_ptr<DataSource> GetDataSource() const { return _dataSource; }
    void SetDataSource(std::shared_ptr<DataSource> value) { _dataSource = std::move(value); }

    std::shared_ptr<FileInfo> GetFileInfo() const { return _fileInfo; }
    void SetFileInfo(std::shared_ptr<FileInfo> value) { _fileInfo = std::move(value); }

    const std::string& GetSearchWord() const { return _searchWord; }
    void SetSearchWord(const std::string& value) { _searchWord = value; }

private:
    std::shared_ptr<DataSource> _dataSource;
    std::shared_ptr<FileInfo> _fileInfo;
    std::string _searchWord;
};

void to_json(nlohmann::json& j, const SpecifyWordsCountOptions& v);
void from_json(const nlohmann::json& j, SpecifyWordsCountOptions& v);

} // namespace Aspose::Cells::Cloud
