#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/FilterColumn.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

class DataSorter;

/// AutoFilter Represents autofiltering for the specified worksheet.
class AutoFilter : public LinkElement {
public:
    virtual ~AutoFilter() = default;
    virtual nlohmann::json ToJson() const;
    /// Gets the collection of the filter columns.
    const std::vector<FilterColumn>& GetFilterColumns() const { return _filterColumns; }
    void SetFilterColumns(std::vector<FilterColumn> value) { _filterColumns = std::move(value); }

    /// Represents the range to which the specified AutoFilter applies.
    const std::string& GetRange() const { return _range; }
    void SetRange(const std::string& value) { _range = value; }

    /// Gets the data sorter.
    std::shared_ptr<DataSorter> GetSorter() const { return _sorter; }
    void SetSorter(std::shared_ptr<DataSorter> value) { _sorter = std::move(value); }

    /// Indicates whether the AutoFilter button for this column is visible.
    const std::optional<bool>& GetShowFilterButton() const { return _showFilterButton; }
    void SetShowFilterButton(std::optional<bool> value) { _showFilterButton = std::move(value); }
    void SetShowFilterButton(bool value) { _showFilterButton = value; }

private:
    std::vector<FilterColumn> _filterColumns;
    std::string _range;
    std::shared_ptr<DataSorter> _sorter;
    std::optional<bool> _showFilterButton;
};

void to_json(nlohmann::json& j, const AutoFilter& v);
void from_json(const nlohmann::json& j, AutoFilter& v);

} // namespace Aspose::Cells::Cloud
