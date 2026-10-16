#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class TextItems;

/// FindResponse Represents the Find Response.
class FindResponse : public CellsCloudResponse {
public:
    virtual ~FindResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// Property Summary: This property is annotated with the XML element name "count" and represents an integer value.
    const std::optional<int32_t>& GetCount() const { return _count; }
    void SetCount(std::optional<int32_t> value) { _count = std::move(value); }
    void SetCount(int32_t value) { _count = value; }

    std::shared_ptr<TextItems> GetTextItems() const { return _textItems; }
    void SetTextItems(std::shared_ptr<TextItems> value) { _textItems = std::move(value); }

private:
    std::optional<int32_t> _count;
    std::shared_ptr<TextItems> _textItems;
};

void to_json(nlohmann::json& j, const FindResponse& v);
void from_json(const nlohmann::json& j, FindResponse& v);

} // namespace Aspose::Cells::Cloud
