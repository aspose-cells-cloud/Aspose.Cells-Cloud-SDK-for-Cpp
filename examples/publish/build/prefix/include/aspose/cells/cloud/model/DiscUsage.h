#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

/// DiscUsage Class for disc space information.
class DiscUsage {
public:
    virtual ~DiscUsage() = default;
    virtual nlohmann::json ToJson() const;
    /// Application used disc space.
    const std::optional<int64_t>& GetUsedSize() const { return _usedSize; }
    void SetUsedSize(std::optional<int64_t> value) { _usedSize = std::move(value); }
    void SetUsedSize(int64_t value) { _usedSize = value; }

    /// Total disc space.
    const std::optional<int64_t>& GetTotalSize() const { return _totalSize; }
    void SetTotalSize(std::optional<int64_t> value) { _totalSize = std::move(value); }
    void SetTotalSize(int64_t value) { _totalSize = value; }

private:
    std::optional<int64_t> _usedSize;
    std::optional<int64_t> _totalSize;
};

void to_json(nlohmann::json& j, const DiscUsage& v);
void from_json(const nlohmann::json& j, DiscUsage& v);

} // namespace Aspose::Cells::Cloud
