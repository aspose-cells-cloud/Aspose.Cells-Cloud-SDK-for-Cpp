#pragma once

#include <cstdint>
#include <memory>
#include <nlohmann/json.hpp>
#include <optional>
#include "aspose/cells/cloud/model/CellsCloudResponse.h"

namespace Aspose::Cells::Cloud {

class LinkElement;

/// WorksheetReplaceResponse Represents the WorksheetReplace Response.
class WorksheetReplaceResponse : public CellsCloudResponse {
public:
    virtual ~WorksheetReplaceResponse() = default;
    virtual nlohmann::json ToJson() const;
    /// "An integer property named Matches decorated with the XmlElement attribute."
    const std::optional<int32_t>& GetMatches() const { return _matches; }
    void SetMatches(std::optional<int32_t> value) { _matches = std::move(value); }
    void SetMatches(int32_t value) { _matches = value; }

    std::shared_ptr<LinkElement> GetWorksheet() const { return _worksheet; }
    void SetWorksheet(std::shared_ptr<LinkElement> value) { _worksheet = std::move(value); }

private:
    std::optional<int32_t> _matches;
    std::shared_ptr<LinkElement> _worksheet;
};

void to_json(nlohmann::json& j, const WorksheetReplaceResponse& v);
void from_json(const nlohmann::json& j, WorksheetReplaceResponse& v);

} // namespace Aspose::Cells::Cloud
