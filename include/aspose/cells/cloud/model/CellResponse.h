#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Cell;

/// CellResponse Represents the Cell Response.
class CellResponse : public CellsCloudResponse {
public:
    virtual ~CellResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named "Cell" of type "Cell" that has both a getter and a setter.
    std::shared_ptr<Cell> GetCell() const { return _cell; }
    void SetCell(std::shared_ptr<Cell> value) { _cell = std::move(value); }

private:
    std::shared_ptr<Cell> _cell;
};

void to_json(nlohmann::json& j, const CellResponse& v);
void from_json(const nlohmann::json& j, CellResponse& v);

} // namespace Aspose::Cells::Cloud
