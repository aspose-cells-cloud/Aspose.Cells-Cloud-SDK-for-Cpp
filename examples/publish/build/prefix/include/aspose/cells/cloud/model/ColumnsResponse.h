#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Columns;

/// ColumnsResponse Represents the Columns Response.
class ColumnsResponse : public CellsCloudResponse {
public:
    virtual ~ColumnsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This property allows access to the columns within the class.
    std::shared_ptr<Columns> GetColumns() const { return _columns; }
    void SetColumns(std::shared_ptr<Columns> value) { _columns = std::move(value); }

private:
    std::shared_ptr<Columns> _columns;
};

void to_json(nlohmann::json& j, const ColumnsResponse& v);
void from_json(const nlohmann::json& j, ColumnsResponse& v);

} // namespace Aspose::Cells::Cloud
