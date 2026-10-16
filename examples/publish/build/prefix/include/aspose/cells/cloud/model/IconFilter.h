#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// IconFilter Represents icon filter.
class IconFilter {
public:
    virtual ~IconFilter() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets and sets Zero-based index of an icon in an icon set.
    const std::optional<int32_t>& GetIconId() const { return _iconId; }
    void SetIconId(std::optional<int32_t> value) { _iconId = std::move(value); }
    void SetIconId(int32_t value) { _iconId = value; }

    /// Gets and sets which icon set is used in the filter criteria.
    const std::string& GetIconSetType() const { return _iconSetType; }
    void SetIconSetType(const std::string& value) { _iconSetType = value; }

private:
    std::optional<int32_t> _iconId;
    std::string _iconSetType;
};

void to_json(nlohmann::json& j, const IconFilter& v);
void from_json(const nlohmann::json& j, IconFilter& v);

} // namespace Aspose::Cells::Cloud
