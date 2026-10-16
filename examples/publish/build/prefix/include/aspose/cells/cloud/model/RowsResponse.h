#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Rows;

/// RowsResponse Represents the Rows Response.
class RowsResponse : public CellsCloudResponse {
public:
    virtual ~RowsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "Rows" of type "Rows" which has both getter and setter methods.
    std::shared_ptr<Rows> GetRows() const { return _rows; }
    void SetRows(std::shared_ptr<Rows> value) { _rows = std::move(value); }

private:
    std::shared_ptr<Rows> _rows;
};

void to_json(nlohmann::json& j, const RowsResponse& v);
void from_json(const nlohmann::json& j, RowsResponse& v);

} // namespace Aspose::Cells::Cloud
