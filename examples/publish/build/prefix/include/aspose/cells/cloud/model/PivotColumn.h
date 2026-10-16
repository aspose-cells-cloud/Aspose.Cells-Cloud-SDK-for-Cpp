#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/AppliedOperate.h"

namespace Aspose::Cells::Cloud {

/// PivotColumn Represents pivot column for data table.
class PivotColumn : public AppliedOperate {
public:
    virtual ~PivotColumn() = default;
    virtual nlohmann::json ToJson() const;
    /// Represents pivot column name.
    const std::string& GetPivotColumnName() const { return _pivotColumnName; }
    void SetPivotColumnName(const std::string& value) { _pivotColumnName = value; }

    /// Represents column name that sets the column's value to the value of the pivot column.
    const std::vector<std::string>& GetValueColumnNames() const { return _valueColumnNames; }
    void SetValueColumnNames(std::vector<std::string> value) { _valueColumnNames = std::move(value); }

private:
    std::string _pivotColumnName;
    std::vector<std::string> _valueColumnNames;
};

void to_json(nlohmann::json& j, const PivotColumn& v);
void from_json(const nlohmann::json& j, PivotColumn& v);

} // namespace Aspose::Cells::Cloud
