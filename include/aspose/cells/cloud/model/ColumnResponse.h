#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Column;

/// ColumnResponse Represents the Column Response.
class ColumnResponse : public CellsCloudResponse {
public:
    virtual ~ColumnResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a public property called "Column" of type "Column" with both getter and setter methods.
    std::shared_ptr<Column> GetColumn() const { return _column; }
    void SetColumn(std::shared_ptr<Column> value) { _column = std::move(value); }

private:
    std::shared_ptr<Column> _column;
};

void to_json(nlohmann::json& j, const ColumnResponse& v);
void from_json(const nlohmann::json& j, ColumnResponse& v);

} // namespace Aspose::Cells::Cloud
