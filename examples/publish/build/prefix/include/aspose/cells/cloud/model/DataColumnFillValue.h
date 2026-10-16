#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>

namespace Aspose::Cells::Cloud {

class DataFillValue;

/// DataColumnFillValue Represents that the data column is populated with the specified value.
class DataColumnFillValue {
public:
    virtual ~DataColumnFillValue() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents specified column index.
    const std::optional<int32_t>& GetColumnIndex() const { return _columnIndex; }
    void SetColumnIndex(std::optional<int32_t> value) { _columnIndex = std::move(value); }
    void SetColumnIndex(int32_t value) { _columnIndex = value; }

    /// Represents specified data fill value.
    std::shared_ptr<DataFillValue> GetDataFillValue() const { return _dataFillValue; }
    void SetDataFillValue(std::shared_ptr<DataFillValue> value) { _dataFillValue = std::move(value); }

private:
    std::optional<int32_t> _columnIndex;
    std::shared_ptr<DataFillValue> _dataFillValue;
};

void to_json(nlohmann::json& j, const DataColumnFillValue& v);
void from_json(const nlohmann::json& j, DataColumnFillValue& v);

} // namespace Aspose::Cells::Cloud
