#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// Top10Filter Represents the top 10 filter.
class Top10Filter {
public:
    virtual ~Top10Filter() = default;
    virtual nlohmann::json ToJson() const;
    /// An integer property named FieldIndex that can be accessed and modified.
    const std::optional<int32_t>& GetFieldIndex() const { return _fieldIndex; }
    void SetFieldIndex(std::optional<int32_t> value) { _fieldIndex = std::move(value); }
    void SetFieldIndex(int32_t value) { _fieldIndex = value; }

    const std::string& GetCriteria() const { return _criteria; }
    void SetCriteria(const std::string& value) { _criteria = value; }

    /// Indicates whether the items is percent.
    const std::optional<bool>& GetIsPercent() const { return _isPercent; }
    void SetIsPercent(std::optional<bool> value) { _isPercent = std::move(value); }
    void SetIsPercent(bool value) { _isPercent = value; }

    /// Indicates whether it's top filter.
    const std::optional<bool>& GetIsTop() const { return _isTop; }
    void SetIsTop(std::optional<bool> value) { _isTop = std::move(value); }
    void SetIsTop(bool value) { _isTop = value; }

    /// Gets and sets the items of the filter.
    const std::optional<int32_t>& GetItems() const { return _items; }
    void SetItems(std::optional<int32_t> value) { _items = std::move(value); }
    void SetItems(int32_t value) { _items = value; }

private:
    std::optional<int32_t> _fieldIndex;
    std::string _criteria;
    std::optional<bool> _isPercent;
    std::optional<bool> _isTop;
    std::optional<int32_t> _items;
};

void to_json(nlohmann::json& j, const Top10Filter& v);
void from_json(const nlohmann::json& j, Top10Filter& v);

} // namespace Aspose::Cells::Cloud
