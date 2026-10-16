#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>

namespace Aspose::Cells::Cloud {

/// CreatePivotTableRequest Indicates create pivot table request
class CreatePivotTableRequest {
public:
    virtual ~CreatePivotTableRequest() = default;
    virtual nlohmann::json ToJson() const;
    /// Pivot table name
    const std::string& GetName() const { return _name; }
    void SetName(const std::string& value) { _name = value; }

    /// The data for the new PivotTable cache.
    const std::string& GetSourceData() const { return _sourceData; }
    void SetSourceData(const std::string& value) { _sourceData = value; }

    /// The cell in the upper-left corner of the PivotTable report's destination range.
    const std::string& GetDestCellName() const { return _destCellName; }
    void SetDestCellName(const std::string& value) { _destCellName = value; }

    /// Indicates whether using same data source when another existing pivot table has used this data source.If the property is true, it will save memory.
    const std::optional<bool>& GetUseSameSource() const { return _useSameSource; }
    void SetUseSameSource(std::optional<bool> value) { _useSameSource = std::move(value); }
    void SetUseSameSource(bool value) { _useSameSource = value; }

    /// Represents row fields in a PivotTable report.
    const std::vector<int32_t>& GetPivotFieldRows() const { return _pivotFieldRows; }
    void SetPivotFieldRows(std::vector<int32_t> value) { _pivotFieldRows = std::move(value); }

    /// Represents column fields in a PivotTable report.
    const std::vector<int32_t>& GetPivotFieldColumns() const { return _pivotFieldColumns; }
    void SetPivotFieldColumns(std::vector<int32_t> value) { _pivotFieldColumns = std::move(value); }

    /// Represents data fields in a PivotTable report.
    const std::vector<int32_t>& GetPivotFieldData() const { return _pivotFieldData; }
    void SetPivotFieldData(std::vector<int32_t> value) { _pivotFieldData = std::move(value); }

private:
    std::string _name;
    std::string _sourceData;
    std::string _destCellName;
    std::optional<bool> _useSameSource;
    std::vector<int32_t> _pivotFieldRows;
    std::vector<int32_t> _pivotFieldColumns;
    std::vector<int32_t> _pivotFieldData;
};

void to_json(nlohmann::json& j, const CreatePivotTableRequest& v);
void from_json(const nlohmann::json& j, CreatePivotTableRequest& v);

} // namespace Aspose::Cells::Cloud
