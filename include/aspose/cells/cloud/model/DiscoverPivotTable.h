#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <string>
#include <vector>

namespace Aspose::Cells::Cloud {

/// DiscoverPivotTable Represents a pivot table, which is a pivot table created based on data analysis of a table.
class DiscoverPivotTable {
public:
    virtual ~DiscoverPivotTable() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents pivot table name.
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// Represents pivot table title.
    const std::string& GetTitle() const { return _title; }
    void SetTitle(const std::string& value) { _title = value; }

    /// Represents pivot table data range.
    const std::string& GetDataRange() const { return _dataRange; }
    void SetDataRange(const std::string& value) { _dataRange = value; }

    /// Represents row fields in a PivotTable report.
    const std::vector<int32_t>& GetPivotFieldRows() const { return _pivotFieldRows; }
    void SetPivotFieldRows(std::vector<int32_t> value) { _pivotFieldRows = std::move(value); }

    /// Represents column fields in a PivotTable report.
    const std::vector<int32_t>& GetPivotFieldColumns() const { return _pivotFieldColumns; }
    void SetPivotFieldColumns(std::vector<int32_t> value) { _pivotFieldColumns = std::move(value); }

    /// Represents data fields in a PivotTable report.
    const std::vector<int32_t>& GetPivotFieldData() const { return _pivotFieldData; }
    void SetPivotFieldData(std::vector<int32_t> value) { _pivotFieldData = std::move(value); }

    /// Represents pivot table thumbnail. Base64String
    const std::string& GetThumbnail() const { return _thumbnail; }
    void SetThumbnail(const std::string& value) { _thumbnail = value; }

private:
    std::string _name;
    std::string _title;
    std::string _dataRange;
    std::vector<int32_t> _pivotFieldRows;
    std::vector<int32_t> _pivotFieldColumns;
    std::vector<int32_t> _pivotFieldData;
    std::string _thumbnail;
};

void to_json(nlohmann::json& j, const DiscoverPivotTable& v);
void from_json(const nlohmann::json& j, DiscoverPivotTable& v);

} // namespace Aspose::Cells::Cloud
