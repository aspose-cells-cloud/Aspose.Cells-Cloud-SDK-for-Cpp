#pragma once

#include <nlohmann/json.hpp>
#include <string>

namespace Aspose::Cells::Cloud {

/// DataItem Represents data item.
class DataItem {
public:
    virtual ~DataItem() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents data item type.
    const std::string& GetDataItemType() const { return _dataItemType; }
    void SetDataItemType(const std::string& value) { _dataItemType = value; }

    /// Represents data item value.
    const std::string& GetValue() const { return _value; }
    void SetValue(const std::string& value) { _value = value; }

private:
    std::string _dataItemType;
    std::string _value;
};

void to_json(nlohmann::json& j, const DataItem& v);
void from_json(const nlohmann::json& j, DataItem& v);

} // namespace Aspose::Cells::Cloud
