#pragma once

#include <cstdint>
#include <nlohmann/json.hpp>
#include <optional>
#include <vector>
#include "aspose/cells/cloud/model/ConditionalFormatting.h"
#include "aspose/cells/cloud/model/LinkElement.h"

namespace Aspose::Cells::Cloud {

/// ConditionalFormattings Encapsulates a collection of  objects.
class ConditionalFormattings : public LinkElement {
public:
    virtual ~ConditionalFormattings() = default;
    virtual nlohmann::json ToJson() const;
    /// The property "Count" is decorated with [XmlElement("count")] attribute for XML serialization.
    const std::optional<int32_t>& GetCount() const { return _count; }
    void SetCount(std::optional<int32_t> value) { _count = std::move(value); }
    void SetCount(int32_t value) { _count = value; }

    const std::vector<ConditionalFormatting>& GetConditionalFormattingList() const { return _conditionalFormattingList; }
    void SetConditionalFormattingList(std::vector<ConditionalFormatting> value) { _conditionalFormattingList = std::move(value); }

private:
    std::optional<int32_t> _count;
    std::vector<ConditionalFormatting> _conditionalFormattingList;
};

void to_json(nlohmann::json& j, const ConditionalFormattings& v);
void from_json(const nlohmann::json& j, ConditionalFormattings& v);

} // namespace Aspose::Cells::Cloud
