#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/Range.h"

namespace Aspose::Cells::Cloud {

class DataFill;

/// DataCleansing Represents data cleansing.
class DataCleansing {
public:
    virtual ~DataCleansing() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "Ranges" of type IList Range with a default value of an empty List of Range objects.
    const std::vector<Range>& GetRanges() const { return _ranges; }
    void SetRanges(std::vector<Range> value) { _ranges = std::move(value); }

    /// Represents whether the data needs to be populated.
    const std::optional<bool>& GetNeedFillData() const { return _needFillData; }
    void SetNeedFillData(std::optional<bool> value) { _needFillData = std::move(value); }
    void SetNeedFillData(bool value) { _needFillData = value; }

    /// Represents data fill.
    std::shared_ptr<DataFill> GetDataFill() const { return _dataFill; }
    void SetDataFill(std::shared_ptr<DataFill> value) { _dataFill = std::move(value); }

private:
    std::vector<Range> _ranges;
    std::optional<bool> _needFillData;
    std::shared_ptr<DataFill> _dataFill;
};

void to_json(nlohmann::json& j, const DataCleansing& v);
void from_json(const nlohmann::json& j, DataCleansing& v);

} // namespace Aspose::Cells::Cloud
