#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class Range;

/// RangeResponse Represents the Range Response.
class RangeResponse : public CellsCloudResponse {
public:
    virtual ~RangeResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named "Range" of type Range with both getter and setter methods.
    std::shared_ptr<Range> GetRange() const { return _range; }
    void SetRange(std::shared_ptr<Range> value) { _range = std::move(value); }

private:
    std::shared_ptr<Range> _range;
};

void to_json(nlohmann::json& j, const RangeResponse& v);
void from_json(const nlohmann::json& j, RangeResponse& v);

} // namespace Aspose::Cells::Cloud
