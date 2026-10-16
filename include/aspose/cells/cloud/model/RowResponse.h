#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Row;

/// RowResponse Represents the Row Response.
class RowResponse : public CellsCloudResponse {
public:
    virtual ~RowResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a public property named "Row" of type "Row" with both get and set accessors.
    std::shared_ptr<Row> GetRow() const { return _row; }
    void SetRow(std::shared_ptr<Row> value) { _row = std::move(value); }

private:
    std::shared_ptr<Row> _row;
};

void to_json(nlohmann::json& j, const RowResponse& v);
void from_json(const nlohmann::json& j, RowResponse& v);

} // namespace Aspose::Cells::Cloud
