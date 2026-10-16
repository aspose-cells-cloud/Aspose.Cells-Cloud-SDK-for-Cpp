#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>

namespace Aspose::Cells::Cloud {

/// SortKey Represents sort key.
class SortKey {
public:
    virtual ~SortKey() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents the key of sorting.
    const std::optional<int32_t>& GetKey() const { return _key; }
    void SetKey(std::optional<int32_t> value) { _key = std::move(value); }
    void SetKey(int32_t value) { _key = value; }

    /// Represents the order of sorting.
    const std::string& GetSortOrder() const { return _sortOrder; }
    void SetSortOrder(const std::string& value) { _sortOrder = value; }

    /// This class includes a property named CustomList that is an array of strings with both getter and setter methods.
    const std::vector<std::string>& GetCustomList() const { return _customList; }
    void SetCustomList(std::vector<std::string> value) { _customList = std::move(value); }

    /// Indicates the order of sorting.
    const std::string& GetOrder() const { return _order; }
    void SetOrder(const std::string& value) { _order = value; }

    /// Gets the sorted column index(absolute position, column A is 0, B is 1, ...).
    const std::optional<int32_t>& GetIndex() const { return _index; }
    void SetIndex(std::optional<int32_t> value) { _index = std::move(value); }
    void SetIndex(int32_t value) { _index = value; }

    /// Represents the type of sorting.
    const std::string& GetType() const { return _type; }
    void SetType(const std::string& value) { _type = value; }

private:
    std::optional<int32_t> _key;
    std::string _sortOrder;
    std::vector<std::string> _customList;
    std::string _order;
    std::optional<int32_t> _index;
    std::string _type;
};

void to_json(nlohmann::json& j, const SortKey& v);
void from_json(const nlohmann::json& j, SortKey& v);

} // namespace Aspose::Cells::Cloud
