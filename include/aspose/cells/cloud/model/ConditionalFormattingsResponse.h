#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ConditionalFormattings;

/// ConditionalFormattingsResponse Represents the ConditionalFormattings Response.
class ConditionalFormattingsResponse : public CellsCloudResponse {
public:
    virtual ~ConditionalFormattingsResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// A property named ConditionalFormattings of type ConditionalFormattings is defined with both getter and setter methods in the class.
    std::shared_ptr<ConditionalFormattings> GetConditionalFormattings() const { return _conditionalFormattings; }
    void SetConditionalFormattings(std::shared_ptr<ConditionalFormattings> value) { _conditionalFormattings = std::move(value); }

private:
    std::shared_ptr<ConditionalFormattings> _conditionalFormattings;
};

void to_json(nlohmann::json& j, const ConditionalFormattingsResponse& v);
void from_json(const nlohmann::json& j, ConditionalFormattingsResponse& v);

} // namespace Aspose::Cells::Cloud
