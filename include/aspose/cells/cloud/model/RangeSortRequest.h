#pragma once

#include <memory>
#include <nlohmann/json.hpp>

namespace Aspose::Cells::Cloud {

class DataSorter;
class Range;

/// RangeSortRequest Indicates range sort request
class RangeSortRequest {
public:
    virtual ~RangeSortRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Summary description for DataSorter.
    std::shared_ptr<DataSorter> GetDataSorter() const { return _dataSorter; }
    void SetDataSorter(std::shared_ptr<DataSorter> value) { _dataSorter = std::move(value); }

    /// Encapsulates the object that represents a range of cells within a spreadsheet.
    std::shared_ptr<Range> GetCellArea() const { return _cellArea; }
    void SetCellArea(std::shared_ptr<Range> value) { _cellArea = std::move(value); }

private:
    std::shared_ptr<DataSorter> _dataSorter;
    std::shared_ptr<Range> _cellArea;
};

void to_json(nlohmann::json& j, const RangeSortRequest& v);
void from_json(const nlohmann::json& j, RangeSortRequest& v);

} // namespace Aspose::Cells::Cloud
