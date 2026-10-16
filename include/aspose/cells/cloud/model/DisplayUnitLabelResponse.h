#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class DisplayUnitLabel;

/// DisplayUnitLabelResponse Represents the DisplayUnitLabel Response.
class DisplayUnitLabelResponse : public CellsCloudResponse {
public:
    virtual ~DisplayUnitLabelResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This property allows access to the display unit label for the class.
    std::shared_ptr<DisplayUnitLabel> GetDisplayUnitLabel() const { return _displayUnitLabel; }
    void SetDisplayUnitLabel(std::shared_ptr<DisplayUnitLabel> value) { _displayUnitLabel = std::move(value); }

private:
    std::shared_ptr<DisplayUnitLabel> _displayUnitLabel;
};

void to_json(nlohmann::json& j, const DisplayUnitLabelResponse& v);
void from_json(const nlohmann::json& j, DisplayUnitLabelResponse& v);

} // namespace Aspose::Cells::Cloud
