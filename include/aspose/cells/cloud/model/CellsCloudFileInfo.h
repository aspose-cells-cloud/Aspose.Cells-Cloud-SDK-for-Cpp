#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// CellsCloudFileInfo Cells Cloud File information description.
class CellsCloudFileInfo {
public:
    virtual ~CellsCloudFileInfo() = default;
    virtual nlohmann::json ToJson() const;
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    const std::optional<int64_t>& GetSize() const { return _size; }
    void SetSize(std::optional<int64_t> value) { _size = std::move(value); }
    void SetSize(int64_t value) { _size = value; }

    const std::string& GetFolder() const { return _folder; }
    void SetFolder(const std::string& value) { _folder = value; }

    const std::string& GetStorage() const { return _storage; }
    void SetStorage(const std::string& value) { _storage = value; }

private:
    std::string _name;
    std::optional<int64_t> _size;
    std::string _folder;
    std::string _storage;
};

void to_json(nlohmann::json& j, const CellsCloudFileInfo& v);
void from_json(const nlohmann::json& j, CellsCloudFileInfo& v);

} // namespace Aspose::Cells::Cloud
