#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <vector>
#include "aspose/cells/cloud/model/DataColumnFillValue.h"
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

class DataFillValue;

/// DataFill Represents data filling.
class DataFill {
public:
    virtual ~DataFill() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents range of data filling.
    const std::vector<Range>& GetRanges() const { return _ranges; }
    void SetRanges(std::vector<Range> value) { _ranges = std::move(value); }

    /// Represents that the data column is populated with the default value.
    std::shared_ptr<DataFillValue> GetDataFillDefaultValue() const { return _dataFillDefaultValue; }
    void SetDataFillDefaultValue(std::shared_ptr<DataFillValue> value) { _dataFillDefaultValue = std::move(value); }

    /// Represents that the data column is populated with the specified value.
    const std::vector<DataColumnFillValue>& GetDataColumnFillValueList() const { return _dataColumnFillValueList; }
    void SetDataColumnFillValueList(std::vector<DataColumnFillValue> value) { _dataColumnFillValueList = std::move(value); }

private:
    std::vector<Range> _ranges;
    std::shared_ptr<DataFillValue> _dataFillDefaultValue;
    std::vector<DataColumnFillValue> _dataColumnFillValueList;
};

void to_json(nlohmann::json& j, const DataFill& v);
void from_json(const nlohmann::json& j, DataFill& v);

} // namespace Aspose::Cells::Cloud
