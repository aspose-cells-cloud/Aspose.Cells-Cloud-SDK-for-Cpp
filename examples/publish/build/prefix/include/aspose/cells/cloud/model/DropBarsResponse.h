#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class DropBars;

/// DropBarsResponse Represents the DropBars Response.
class DropBarsResponse : public CellsCloudResponse {
public:
    virtual ~DropBarsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property named `DropBars` of type `DropBars` with both getter and setter methods.
    std::shared_ptr<DropBars> GetDropBars() const { return _dropBars; }
    void SetDropBars(std::shared_ptr<DropBars> value) { _dropBars = std::move(value); }

private:
    std::shared_ptr<DropBars> _dropBars;
};

void to_json(nlohmann::json& j, const DropBarsResponse& v);
void from_json(const nlohmann::json& j, DropBarsResponse& v);

} // namespace Aspose::Cells::Cloud
