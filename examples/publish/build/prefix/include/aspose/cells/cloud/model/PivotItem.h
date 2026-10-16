#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

/// PivotItem Represents a item in a PivotField report.
class PivotItem {
public:
    virtual ~PivotItem() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the index of the pivot item in cache field.
    const std::optional<int32_t>& GetIndex() const { return _index; }
    void SetIndex(std::optional<int32_t> value) { _index = std::move(value); }
    void SetIndex(int32_t value) { _index = value; }

    /// Represents whether the specified item visible.
    const std::optional<bool>& GetIsHidden() const { return _isHidden; }
    void SetIsHidden(std::optional<bool> value) { _isHidden = std::move(value); }
    void SetIsHidden(bool value) { _isHidden = value; }

    /// Gets the name
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Gets the value of the specified item.
    const std::string& GetValue() const { return _value; }
    void SetValue(const std::string& value) { _value = value; }

private:
    std::optional<int32_t> _index;
    std::optional<bool> _isHidden;
    std::string _name;
    std::string _value;
};

void to_json(nlohmann::json& j, const PivotItem& v);
void from_json(const nlohmann::json& j, PivotItem& v);

} // namespace Aspose::Cells::Cloud
