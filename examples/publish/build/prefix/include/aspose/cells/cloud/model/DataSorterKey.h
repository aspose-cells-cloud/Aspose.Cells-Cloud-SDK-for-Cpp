#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>

namespace Aspose::Cells::Cloud {

class Color;

/// DataSorterKey Represents the key of the data sorter.
class DataSorterKey {
public:
    virtual ~DataSorterKey() = default;
    virtual nlohmann::json ToJson() const;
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

    /// Represents the icon set type.
    const std::string& GetIconSetType() const { return _iconSetType; }
    void SetIconSetType(const std::string& value) { _iconSetType = value; }

    /// Represents the id of the icon set type.
    const std::optional<int32_t>& GetIconId() const { return _iconId; }
    void SetIconId(std::optional<int32_t> value) { _iconId = std::move(value); }
    void SetIconId(int32_t value) { _iconId = value; }

    /// Gets the sorted color.
    std::shared_ptr<Color> GetColor() const { return _color; }
    void SetColor(std::shared_ptr<Color> value) { _color = std::move(value); }

private:
    std::string _order;
    std::optional<int32_t> _index;
    std::string _type;
    std::string _iconSetType;
    std::optional<int32_t> _iconId;
    std::shared_ptr<Color> _color;
};

void to_json(nlohmann::json& j, const DataSorterKey& v);
void from_json(const nlohmann::json& j, DataSorterKey& v);

} // namespace Aspose::Cells::Cloud
