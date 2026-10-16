#pragma once

#include <memory>
#include <nlohmann/json.hpp>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class ConditionalFormatting;

/// ConditionalFormattingResponse Represents the ConditionalFormatting Response.
class ConditionalFormattingResponse : public CellsCloudResponse {
public:
    virtual ~ConditionalFormattingResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// This class has a property named ConditionalFormatting of type ConditionalFormatting that can be accessed and modified.
    std::shared_ptr<ConditionalFormatting> GetConditionalFormatting() const { return _conditionalFormatting; }
    void SetConditionalFormatting(std::shared_ptr<ConditionalFormatting> value) { _conditionalFormatting = std::move(value); }

private:
    std::shared_ptr<ConditionalFormatting> _conditionalFormatting;
};

void to_json(nlohmann::json& j, const ConditionalFormattingResponse& v);
void from_json(const nlohmann::json& j, ConditionalFormattingResponse& v);

} // namespace Aspose::Cells::Cloud
