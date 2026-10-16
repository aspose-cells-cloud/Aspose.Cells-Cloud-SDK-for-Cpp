#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/OperateParameter.h"

namespace Aspose::Cells::Cloud {

/// PivotTableOperateParameter Represents pivot table operate parameter.
class PivotTableOperateParameter : public OperateParameter {
public:
    virtual ~PivotTableOperateParameter() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents source data of pivot table.
    const std::string& GetSourceData() const { return _sourceData; }
    void SetSourceData(const std::string& value) { _sourceData = value; }

    /// Represents start cell name of the pivot table.
    const std::string& GetDestCellName() const { return _destCellName; }
    void SetDestCellName(const std::string& value) { _destCellName = value; }

    /// Represents table name of pivot table.
    const std::string& GetTableName() const { return _tableName; }
    void SetTableName(const std::string& value) { _tableName = value; }

    /// Represents whether the same source is used.
    const std::optional<bool>& GetUseSameSource() const { return _useSameSource; }
    void SetUseSameSource(std::optional<bool> value) { _useSameSource = std::move(value); }
    void SetUseSameSource(bool value) { _useSameSource = value; }

    /// Represents pivot table index.
    const std::optional<int32_t>& GetPivotTableIndex() const { return _pivotTableIndex; }
    void SetPivotTableIndex(std::optional<int32_t> value) { _pivotTableIndex = std::move(value); }
    void SetPivotTableIndex(int32_t value) { _pivotTableIndex = value; }

    /// Represents pivot row fields.
    const std::vector<int32_t>& GetPivotFieldRows() const { return _pivotFieldRows; }
    void SetPivotFieldRows(std::vector<int32_t> value) { _pivotFieldRows = std::move(value); }

    /// Represents pivot column fields.
    const std::vector<int32_t>& GetPivotFieldColumns() const { return _pivotFieldColumns; }
    void SetPivotFieldColumns(std::vector<int32_t> value) { _pivotFieldColumns = std::move(value); }

    /// Represents pivot data field.
    const std::vector<int32_t>& GetPivotFieldData() const { return _pivotFieldData; }
    void SetPivotFieldData(std::vector<int32_t> value) { _pivotFieldData = std::move(value); }

private:
    std::string _sourceData;
    std::string _destCellName;
    std::string _tableName;
    std::optional<bool> _useSameSource;
    std::optional<int32_t> _pivotTableIndex;
    std::vector<int32_t> _pivotFieldRows;
    std::vector<int32_t> _pivotFieldColumns;
    std::vector<int32_t> _pivotFieldData;
};

void to_json(nlohmann::json& j, const PivotTableOperateParameter& v);
void from_json(const nlohmann::json& j, PivotTableOperateParameter& v);

} // namespace Aspose::Cells::Cloud
