#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class VerticalPageBreaks;

/// VerticalPageBreaksResponse Represents the VerticalPageBreaks Response.
class VerticalPageBreaksResponse : public CellsCloudResponse {
public:
    virtual ~VerticalPageBreaksResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named VerticalPageBreaks of type VerticalPageBreaks that can be both read from and written to.
    std::shared_ptr<VerticalPageBreaks> GetVerticalPageBreaks() const { return _verticalPageBreaks; }
    void SetVerticalPageBreaks(std::shared_ptr<VerticalPageBreaks> value) { _verticalPageBreaks = std::move(value); }

private:
    std::shared_ptr<VerticalPageBreaks> _verticalPageBreaks;
};

void to_json(nlohmann::json& j, const VerticalPageBreaksResponse& v);
void from_json(const nlohmann::json& j, VerticalPageBreaksResponse& v);

} // namespace Aspose::Cells::Cloud
