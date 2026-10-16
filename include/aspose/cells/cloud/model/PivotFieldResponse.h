#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class PivotField;

/// PivotFieldResponse Represents the PivotField Response.
class PivotFieldResponse : public CellsCloudResponse {
public:
    virtual ~PivotFieldResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named "PivotField" of type PivotField which can be accessed and modified.
    std::shared_ptr<PivotField> GetPivotField() const { return _pivotField; }
    void SetPivotField(std::shared_ptr<PivotField> value) { _pivotField = std::move(value); }

private:
    std::shared_ptr<PivotField> _pivotField;
};

void to_json(nlohmann::json& j, const PivotFieldResponse& v);
void from_json(const nlohmann::json& j, PivotFieldResponse& v);

} // namespace Aspose::Cells::Cloud
