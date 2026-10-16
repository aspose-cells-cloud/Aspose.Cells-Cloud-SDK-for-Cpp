#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class HorizontalPageBreak;

/// HorizontalPageBreakResponse Represents the HorizontalPageBreak Response.
class HorizontalPageBreakResponse : public CellsCloudResponse {
public:
    virtual ~HorizontalPageBreakResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// HorizontalPageBreak is a property of the class that represents a horizontal page break.
    std::shared_ptr<HorizontalPageBreak> GetHorizontalPageBreak() const { return _horizontalPageBreak; }
    void SetHorizontalPageBreak(std::shared_ptr<HorizontalPageBreak> value) { _horizontalPageBreak = std::move(value); }

private:
    std::shared_ptr<HorizontalPageBreak> _horizontalPageBreak;
};

void to_json(nlohmann::json& j, const HorizontalPageBreakResponse& v);
void from_json(const nlohmann::json& j, HorizontalPageBreakResponse& v);

} // namespace Aspose::Cells::Cloud
