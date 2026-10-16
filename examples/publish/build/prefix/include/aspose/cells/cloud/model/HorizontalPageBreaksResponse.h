#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class HorizontalPageBreaks;

/// HorizontalPageBreaksResponse Represents the HorizontalPageBreaks Response.
class HorizontalPageBreaksResponse : public CellsCloudResponse {
public:
    virtual ~HorizontalPageBreaksResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// The property "HorizontalPageBreaks" allows getting and setting horizontal page breaks for the class.
    std::shared_ptr<HorizontalPageBreaks> GetHorizontalPageBreaks() const { return _horizontalPageBreaks; }
    void SetHorizontalPageBreaks(std::shared_ptr<HorizontalPageBreaks> value) { _horizontalPageBreaks = std::move(value); }

private:
    std::shared_ptr<HorizontalPageBreaks> _horizontalPageBreaks;
};

void to_json(nlohmann::json& j, const HorizontalPageBreaksResponse& v);
void from_json(const nlohmann::json& j, HorizontalPageBreaksResponse& v);

} // namespace Aspose::Cells::Cloud
