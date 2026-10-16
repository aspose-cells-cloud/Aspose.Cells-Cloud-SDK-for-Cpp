#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Ranges;

/// RangesResponse Represents the Ranges Response.
class RangesResponse : public CellsCloudResponse {
public:
    virtual ~RangesResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named "Ranges" of type "Ranges" that can be accessed and modified.
    std::shared_ptr<Ranges> GetRanges() const { return _ranges; }
    void SetRanges(std::shared_ptr<Ranges> value) { _ranges = std::move(value); }

private:
    std::shared_ptr<Ranges> _ranges;
};

void to_json(nlohmann::json& j, const RangesResponse& v);
void from_json(const nlohmann::json& j, RangesResponse& v);

} // namespace Aspose::Cells::Cloud
