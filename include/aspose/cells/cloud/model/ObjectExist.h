#pragma once

#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

/// ObjectExist Object exists
class ObjectExist {
public:
    virtual ~ObjectExist() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates that the file or folder exists.
    const std::optional<bool>& GetExists() const { return _exists; }
    void SetExists(std::optional<bool> value) { _exists = std::move(value); }
    void SetExists(bool value) { _exists = value; }

    /// True if it is a folder, false if it is a file.
    const std::optional<bool>& GetIsFolder() const { return _isFolder; }
    void SetIsFolder(std::optional<bool> value) { _isFolder = std::move(value); }
    void SetIsFolder(bool value) { _isFolder = value; }

private:
    std::optional<bool> _exists;
    std::optional<bool> _isFolder;
};

void to_json(nlohmann::json& j, const ObjectExist& v);
void from_json(const nlohmann::json& j, ObjectExist& v);

} // namespace Aspose::Cells::Cloud
