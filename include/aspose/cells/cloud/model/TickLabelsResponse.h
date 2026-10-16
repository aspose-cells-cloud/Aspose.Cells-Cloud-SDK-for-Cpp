#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class TickLabels;

/// TickLabelsResponse Represents the TickLabels Response.
class TickLabelsResponse : public CellsCloudResponse {
public:
    virtual ~TickLabelsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property that represents tick labels for a class.
    std::shared_ptr<TickLabels> GetTickLabels() const { return _tickLabels; }
    void SetTickLabels(std::shared_ptr<TickLabels> value) { _tickLabels = std::move(value); }

private:
    std::shared_ptr<TickLabels> _tickLabels;
};

void to_json(nlohmann::json& j, const TickLabelsResponse& v);
void from_json(const nlohmann::json& j, TickLabelsResponse& v);

} // namespace Aspose::Cells::Cloud
