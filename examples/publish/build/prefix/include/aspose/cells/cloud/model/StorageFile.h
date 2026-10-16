#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// StorageFile File or folder information
class StorageFile {
public:
    virtual ~StorageFile() = default;
    virtual nlohmann::json ToJson() const;
    /// File or folder name.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// True if it is a folder.
    const std::optional<bool>& GetIsFolder() const { return _isFolder; }
    void SetIsFolder(std::optional<bool> value) { _isFolder = std::move(value); }
    void SetIsFolder(bool value) { _isFolder = value; }

    /// File or folder last modified DateTime.
    const std::optional<std::string>& GetModifiedDate() const { return _modifiedDate; }
    void SetModifiedDate(std::optional<std::string> value) { _modifiedDate = std::move(value); }
    void SetModifiedDate(std::string value) { _modifiedDate = value; }

    /// File or folder size.
    const std::optional<int64_t>& GetSize() const { return _size; }
    void SetSize(std::optional<int64_t> value) { _size = std::move(value); }
    void SetSize(int64_t value) { _size = value; }

    /// File or folder path.
    const std::string& GetPath() const { return _path; }
    void SetPath(const std::string& value) { _path = value; }

private:
    std::string _name;
    std::optional<bool> _isFolder;
    std::optional<std::string> _modifiedDate;
    std::optional<int64_t> _size;
    std::string _path;
};

void to_json(nlohmann::json& j, const StorageFile& v);
void from_json(const nlohmann::json& j, StorageFile& v);

} // namespace Aspose::Cells::Cloud
