#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class VerticalPageBreak;

/// VerticalPageBreakResponse Represents the VerticalPageBreak Response.
class VerticalPageBreakResponse : public CellsCloudResponse {
public:
    virtual ~VerticalPageBreakResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The class has a property that represents a vertical page break.
    std::shared_ptr<VerticalPageBreak> GetVerticalPageBreak() const { return _verticalPageBreak; }
    void SetVerticalPageBreak(std::shared_ptr<VerticalPageBreak> value) { _verticalPageBreak = std::move(value); }

private:
    std::shared_ptr<VerticalPageBreak> _verticalPageBreak;
};

void to_json(nlohmann::json& j, const VerticalPageBreakResponse& v);
void from_json(const nlohmann::json& j, VerticalPageBreakResponse& v);

} // namespace Aspose::Cells::Cloud
