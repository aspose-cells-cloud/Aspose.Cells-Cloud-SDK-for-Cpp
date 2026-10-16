#pragma once

#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

/// StorageExist Storage exists
class StorageExist {
public:
    virtual ~StorageExist() = default;
    virtual nlohmann::json ToJson() const;
    /// Shows that the storage exists.
    const std::optional<bool>& GetExists() const { return _exists; }
    void SetExists(std::optional<bool> value) { _exists = std::move(value); }
    void SetExists(bool value) { _exists = value; }

private:
    std::optional<bool> _exists;
};

void to_json(nlohmann::json& j, const StorageExist& v);
void from_json(const nlohmann::json& j, StorageExist& v);

} // namespace Aspose::Cells::Cloud
