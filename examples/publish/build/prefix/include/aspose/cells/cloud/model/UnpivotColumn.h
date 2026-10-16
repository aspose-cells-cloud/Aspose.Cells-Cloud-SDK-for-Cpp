#pragma once

#include <nlohmann/json.hpp>
#include <string>
#include <vector>
#include "aspose/cells/cloud/model/AppliedOperate.h"

namespace Aspose::Cells::Cloud {

/// UnpivotColumn Unpivot column.
class UnpivotColumn : public AppliedOperate {
public:
    virtual ~UnpivotColumn() = default;
    virtual nlohmann::json ToJson() const;
    /// Indicates unpivot column names.
    const std::vector<std::string>& GetUnpivotColumnNames() const { return _unpivotColumnNames; }
    void SetUnpivotColumnNames(std::vector<std::string> value) { _unpivotColumnNames = std::move(value); }

    /// Indicates the column is used to store the name of unpivot columns.
    const std::string& GetColumnMapName() const { return _columnMapName; }
    void SetColumnMapName(const std::string& value) { _columnMapName = value; }

    /// Indicates the column is used to store the value of unpivot columns.
    const std::string& GetValueMapName() const { return _valueMapName; }
    void SetValueMapName(const std::string& value) { _valueMapName = value; }

private:
    std::vector<std::string> _unpivotColumnNames;
    std::string _columnMapName;
    std::string _valueMapName;
};

void to_json(nlohmann::json& j, const UnpivotColumn& v);
void from_json(const nlohmann::json& j, UnpivotColumn& v);

} // namespace Aspose::Cells::Cloud
